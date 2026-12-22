# Problem 18301 - Rats
[Problem Link](https://www.acmicpc.net/problem/18301)

| 시간 제한 | 메모리 제한 |
| --- | --- |
| 1 초 | 512 MB |

## 문제

To celebrate the Lunar New Year of the Rat, Douglas decides to count the number of rats living in his area. It is impossible for him to find all rats, as they tend to be well hidden. However, on the first day of the new year, Douglas manages to capture n<sub>1</sub> rats, and marks each of them with an ear tag before releasing them. On the second day of the new year, Douglas captures n<sub>2</sub> rats, and observes that n<sub>12</sub> of them had been marked during the first day.

Douglas is asking for your help to estimate the total number of rats in his area. Looking up in your statistics textbook, you propose using the Chapman estimator N, given by:

N := ⌊(n<sub>1</sub> + 1)(n<sub>2</sub> + 1)/(n<sub>12</sub> + 1) - 1⌋

where ⌊x⌋ is the floor of a real number x, i.e., the closest integer less than or equal to x.

## 입력

The input consists of a single line, with three space-separated integers: n<sub>1</sub>, n<sub>2</sub>, n<sub>12</sub>, in that order.

## 출력

The output should contain a single line with the single integer N.

## 제한

-   0 ≤ n<sub>1</sub>, n<sub>2</sub> ≤ 10 000;
-   0 ≤ n<sub>12</sub> ≤ min(n<sub>1</sub>, n<sub>2</sub>).

## 예제 입력 1

```
15 18 11
```

## 예제 출력 1

```
24
```
