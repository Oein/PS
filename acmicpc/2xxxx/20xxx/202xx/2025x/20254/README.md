# Problem 20254 - Site Score
[Problem Link](https://www.acmicpc.net/problem/20254)

| 시간 제한 | 메모리 제한 |
| --- | --- |
| 1 초 | 1024 MB |

## 문제

Teams from variaous universities compete in ICPC regional contests for tickets to the ICPC World Finals. The number of tickets allocated to every regional contest may be different. The allocation method in our super region, Asia Pacific, is based on a parameter called site score.

Site scores will only count teams and universities solving at least one problem, in the regional contest or its preliminary contest TOPC. In 2020, the formula for calculating the site score of the Taipei-Hsinchu regional contest is much simpler than past years. Let

-   U<sub>R</sub> be the number of universities solving at least one problem in the regional contest.
-   T<sub>R</sub> be the number of teams solving at least one problem in the regional contest.
-   U<sub>O</sub> be the number of universities solving at least one problem in TOPC.
-   T<sub>O</sub> be the number of teams solving at least one problem in TOPC.

The site score of 2020 Taipei-Hsinchu regional contest will be 56U<sub>R</sub> + 24T<sub>R</sub> + 14U<sub>O</sub> + 6T<sub>O</sub>. Please write a program to compute the site score of the 2020 Taipei-Hsinchu regional contest.

## 입력

The input has only one line containing four blank-separated positive integers U<sub>R</sub>, T<sub>R</sub>, U<sub>O</sub>, and T<sub>O</sub>.

## 출력

Output the site score of the 2020 Taipei-Hsinchu regional contest.

## 제한

-   0 < U<sub>R</sub> ≤ T<sub>R</sub> ≤ 120
-   0 < U<sub>O</sub> ≤ T<sub>O</sub> ≤ 1000

## 예제 입력 1

```
1 1 1 1
```

## 예제 출력 1

```
100
```

## 예제 입력 2

```
1 10 100 1000
```

## 예제 출력 2

```
7696
```

## 힌트

The problem statement is fiction. The real site score has a different formula.
