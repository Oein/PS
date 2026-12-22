# Problem 17971 - Ladder Game
[Problem Link](https://www.acmicpc.net/problem/17971)

| 시간 제한 | 메모리 제한 |
| --- | --- |
| 1 초 | 512 MB |

## 문제

Consider a situation that we need to distribute _n_ gifts to _n_ people fairly and randomly. For this purpose one ancient technique is popular in Asia, and is usually used to represent a random permutation. Chinese call it Ghost Leg (畫鬼腳), Japanese Budda Lots (あみだくじ) and Korean Ladder Game (사다리타기). We first start with some terms. This ladder consists of several vertical poles and horizontal bars connecting two adjacent vertical poles. From the top of each vertical pole, a path is traced through the ladder using the following three steps:

1.  When tracing a vertical pole, continue downwards until an end of the first bar is reached, then continue along the bar.
2.  When tracing a bar, continue along it until the end of the bar is reached, then continue down the vertical pole.
3.  Repeat Step 1 and Step 2 until the bottom of a vertical pole is reached.

Figure D.1(a) shows a ladder _L_ with three vertical poles and three bars. The vertical poles are numbered with 1, … , _n_ from left to right. The paths of tracing these three vertical poles are shown in (b), (c), and (d). The input (1, 2, 3) is permuted finally to _π<sub>L</sub>_ = (3, 2, 1) by the ladder _L_. Note that we do not allow the case that two immediately adjacent horizontal bars meet at some point (like _w_ in Figure D.1(e)) because there is no unique way in tracing at the point.

![](https://upload.acmicpc.net/155fd3af-c7dc-462e-9e88-14bd88a1d940/-/crop/1206x370/14,0/-/preview/)

Figure D.1: Tracing the ladder.

You are given a ladder _L_ which achieves a permutation _π<sub>L</sub>_. If the permutation _π<sub>L</sub>_ is unchanged after removing a set of bars containing a particular bar, then the bar is said to be redundant for _π<sub>L</sub>_. Your task is to find all redundant bars for _π<sub>L</sub>_. This is equivalent to constructing a minimal ladder by removing all redundant bars from _L_. In the minimal ladder of _L_, the removal of any non-empty set of bars from the ladder gives a different permutation from _π<sub>L</sub>_.

## 입력

Your program is to read from standard input. The input starts with a line containing one integers _n_ (3 ≤ _n_ ≤ 50), where _n_ is the number of vertical poles. The vertical poles are ordered from left to right. Let _d_<sub><em>i</em>,<em>j</em></sub> denote the depth of the _j_\-th bar between the _i_\-th and (_i_ + 1)-th poles from the top, which is an integer between 1 and 1,000. In the following _n_ − 1 lines, the _i_\-th line contains the sequence of depths _d_<sub><em>i</em>,<em>j</em></sub>, where 1 ≤ _i_ < _n_, _j_ ≥ 1 and _d_<sub><em>i</em>,<em>j</em></sub> < _d_<sub><em>i</em>,<em>j</em>+1</sub>. Notice that this depth sequence is ended with zero (0), which is not a depth but just a marker to indicate the end of the sequence. See Figure D.2 for illustration.

<table class="table table-bordered" style="width: 100%;"><tbody><tr><td style="width: 33%; text-align: center;"><img alt="" src="https://upload.acmicpc.net/81d432b8-ffdc-4cef-a960-eec25607f80e/-/crop/357x378/0,0/-/preview/" style="width: 178px; height: 188px;"></td><td style="width: 34%; text-align: center;"><img alt="" src="https://upload.acmicpc.net/81d432b8-ffdc-4cef-a960-eec25607f80e/-/crop/427x378/417,0/-/preview/" style="width: 213px; height: 189px;"></td><td style="width: 33%; text-align: center;"><img alt="" src="https://upload.acmicpc.net/81d432b8-ffdc-4cef-a960-eec25607f80e/-/crop/344x378/890,0/-/preview/" style="width: 172px; height: 189px;"></td></tr><tr><td style="width: 33%; text-align: center;">(a) Depth <em>d</em><sub><em>i</em>,<em>j</em></sub> of the bars</td><td style="width: 34%; text-align: center;">(b) Sample input 1</td><td style="width: 33%; text-align: center;">(c) Sample input 2</td></tr></tbody></table>

Figure D.2: Depths of the bars between two adjacent poles in the ladder.

## 출력

Your program is to write to standard output. Print a set of the bars to be remained in a minimal ladder for _π<sub>L</sub>_. The first line should contain _k_, the number of the bars remained in the minimal ladder. Then, each line of the following _k_ lines should contain two indices _i_ and _j_ of _d_<sub><em>i</em>,<em>j</em></sub> of the bar in the minimal ladder. Note that the minimal ladder is not unique.

## 예제 입력 1

```
6
2 5 8 0
6 0
1 10 0
4 6 11 0
5 7 9 0
```

## 예제 출력 1

```
8
3 1
4 1
5 1
2 1
4 2
1 3
3 2
4 3
```

## 예제 입력 2

```
5
2 6 9 0
3 7 8 11 0
2 4 9 0
6 10 0
```

## 예제 출력 2

```
6
1 1
3 1
2 1
4 1
3 3
2 4
```
