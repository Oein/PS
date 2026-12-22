import fs from "fs";
import path from "path";
import { setupMarkdownFile } from "./create";

const interval = Number(process.argv[2] || 10) * 1000;
const root = path.resolve(__dirname, "../../acmicpc");

function findReadmes(dir: string, out: string[] = []): string[] {
  for (const e of fs.readdirSync(dir, { withFileTypes: true })) {
    const p = path.join(dir, e.name);
    if (e.isDirectory()) findReadmes(p, out);
    else if (e.name === "README.md") out.push(p);
  }
  return out;
}

const isBoilerplate = (line: string, pid: string) => {
  const t = line.trim();
  return (
    t === "# " + pid ||
    t === "# Problem " + pid ||
    t === "[Problem Link](https://www.acmicpc.net/problem/" + pid + ")" ||
    t === "Problem from [acmicpc](https://www.acmicpc.net/problem/" + pid + ")"
  );
};

const sleep = (ms: number) => new Promise((r) => setTimeout(r, ms));

async function main() {
  const files = findReadmes(root).sort();
  const todo = files.filter(
    (f) => !fs.readFileSync(f, "utf-8").includes("\n## 문제"),
  );
  console.log(`total ${files.length}, todo ${todo.length}`);

  for (let i = 0; i < todo.length; i++) {
    const f = todo[i];
    const dir = path.dirname(f);
    const pid = path.basename(dir);
    const original = fs.readFileSync(f, "utf-8");
    const notes = original
      .split("\n")
      .filter((l) => !isBoilerplate(l, pid))
      .join("\n")
      .trim();

    try {
      fs.unlinkSync(f);
      await setupMarkdownFile({
        pid,
        service: "acmicpc",
        lang: "cpp",
        solutionPath: path.join(dir, pid + ".cpp"),
      });
      const generated = fs.existsSync(f) ? fs.readFileSync(f, "utf-8") : "";
      if (!generated.includes("\n## 문제")) throw new Error("fetch failed");
      if (notes)
        fs.writeFileSync(f, generated + "\n## 메모\n\n" + notes + "\n");
      console.log(
        `[${i + 1}/${todo.length}] OK ${pid}${notes ? " (notes kept)" : ""}`,
      );
    } catch (e) {
      fs.writeFileSync(f, original);
      console.log(`[${i + 1}/${todo.length}] FAIL ${pid}: ${e}`);
    }
    if (i + 1 < todo.length) await sleep(interval);
  }
  console.log("done");
  process.exit(0);
}

main();
