import axios from "axios";
import * as cheerio from "cheerio";
import TurndownService from "turndown";
// @ts-ignore
import { gfm } from "turndown-plugin-gfm";

const turndown = new TurndownService({
  headingStyle: "atx",
  codeBlockStyle: "fenced",
  bulletListMarker: "-",
});
turndown.use(gfm);
turndown.keep(["sub", "sup"]);

const decodeEntities = (s: string) =>
  s
    .replace(/&lt;/g, "<")
    .replace(/&gt;/g, ">")
    .replace(/&nbsp;/g, " ")
    .replace(/&quot;/g, '"')
    .replace(/&#39;/g, "'")
    .replace(/&amp;/g, "&");

const MATH_RE =
  /\$\$[\s\S]+?\$\$|\\\[[\s\S]+?\\\]|\\\([\s\S]+?\\\)|(?<!\\)\$(?!\s)[^$]+?(?<!\s|\\)\$/g;

export function htmlToMd(html: string): string {
  const maths: string[] = [];
  const protectedHtml = html.replace(MATH_RE, (m) => {
    maths.push(decodeEntities(m.replace(/<br\s*\/?>/gi, " ")));
    return "MATHPLACEHOLDER" + (maths.length - 1) + "X";
  });
  return turndown
    .turndown(protectedHtml)
    .replace(/MATHPLACEHOLDER(\d+)X/g, (_, i) => maths[Number(i)]);
}

export type ProbData = {
  samples: {
    input: string;
    output: string;
  }[];
  milisec: number;
  memory: number;
  title?: string;
  timeLimitText?: string;
  memoryLimitText?: string;
  description?: string;
  input?: string;
  output?: string;
  limit?: string;
  hint?: string;
};

function sectionMd($: cheerio.CheerioAPI, sel: string): string {
  const el = $(sel);
  if (!el.length) return "";
  el.find("img").each((_, img) => {
    const src = $(img).attr("src");
    if (src && src.startsWith("/"))
      $(img).attr("src", "https://www.acmicpc.net" + src);
  });
  return htmlToMd(el.html() || "").trim();
}

export async function getBoj(pid: string): Promise<ProbData> {
  let x = await axios.get("https://www.acmicpc.net/problem/" + pid.toString(), {
    headers: {
      "User-Agent": "Mozilla/5.0 (Windows NT 10.0; Win64; x64)",
    },
  });
  let $ = cheerio.load(x.data);
  let samples = [];
  for (let i = 1; i <= 10; i++) {
    try {
      let ipt = $("#sample-input-" + i.toString()).text();
      let opt = $("#sample-output-" + i.toString()).text();
      if (!ipt || !opt) break;
      samples.push({ input: ipt, output: opt });
      console.log("Sample " + i.toString() + " found.");
    } catch (e) {
      break;
    }
  }
  let milisec = -1,
    memory = -1;

  let timeLimitText = "",
    memoryLimitText = "";
  $("#problem-info > tbody > tr > td").each((i, e) => {
    if (i == 0) timeLimitText = $(e).text().trim();
    else if (i == 1) memoryLimitText = $(e).text().trim();
    if (i == 0) milisec = parseInt($(e).text().split(" ")[0]) * 1000;
    else if (i == 1) memory = parseInt($(e).text().split(" ")[0]);
  });
  let data = {
    samples: samples,
    milisec: milisec,
    memory: memory,
  };
  const full: ProbData = {
    ...data,
    title: $("#problem_title").text().trim(),
    timeLimitText,
    memoryLimitText,
    description: sectionMd($, "#problem_description"),
    input: sectionMd($, "#problem_input"),
    output: sectionMd($, "#problem_output"),
    limit: sectionMd($, "#problem_limit"),
    hint: sectionMd($, "#problem_hint"),
  };
  console.log("Performance limit", data);
  return full;
}
