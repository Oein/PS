# Problem 19941 - 햄버거 분배
[Problem Link](https://www.acmicpc.net/problem/19941)

| 시간 제한 | 메모리 제한 |
| --- | --- |
| 0.5 초 (추가 시간 없음) | 256 MB |

## 문제

기다란 벤치 모양의 식탁에 사람들과 햄버거가 아래와 같이 단위 간격으로 놓여 있다. 사람들은 자신의 위치에서 거리가 $K$ 이하인 햄버거를 먹을 수 있다.

<table class="table table-bordered td-center" style="width: 100%"><tbody><tr><td style="width: 8.3333333333%;">햄버거</td><td style="width: 8.3333333333%;">사람</td><td style="width: 8.3333333333%;">햄버거</td><td style="width: 8.3333333333%;">사람</td><td style="width: 8.3333333333%;">햄버거</td><td style="width: 8.3333333333%;">사람</td><td style="width: 8.3333333333%;">햄버거</td><td style="width: 8.3333333333%;">햄버거</td><td style="width: 8.3333333333%;">사람</td><td style="width: 8.3333333333%;">사람</td><td style="width: 8.3333333333%;">햄버거</td><td style="width: 8.3333333333%;">사람</td></tr><tr><td style="width: 8.33333%; text-align: center;"><strong>1</strong></td><td style="width: 8.33333%; text-align: center;"><strong>2</strong></td><td style="width: 8.33333%; text-align: center;"><strong>3</strong></td><td style="width: 8.33333%; text-align: center;"><strong>4</strong></td><td style="width: 8.33333%; text-align: center;"><strong>5</strong></td><td style="width: 8.33333%; text-align: center;"><strong>6</strong></td><td style="width: 8.33333%; text-align: center;"><strong>7</strong></td><td style="width: 8.33333%; text-align: center;"><strong>8</strong></td><td style="width: 8.33333%; text-align: center;"><strong>9</strong></td><td style="width: 8.33333%; text-align: center;"><strong>10</strong></td><td style="width: 8.33333%; text-align: center;"><strong>11</strong></td><td style="width: 8.33333%; text-align: center;"><strong>12</strong></td></tr></tbody></table>

위의 상태에서 $K = 1$인 경우를 생각해보자. 이 경우 모든 사람은 자신과 인접한 햄버거만 먹을 수 있다. 10번의 위치에 있는 사람은 11번 위치에 있는 햄버거를 먹을 수 있다. 이 경우 다음과 같이 최대 5명의 사람이 햄버거를 먹을 수 있다.

-   2번 위치에 있는 사람: 1번 위치에 있는 햄버거
-   4번 위치에 있는 사람: 5번 위치에 있는 햄버거
-   6번 위치에 있는 사람: 7번 위치에 있는 햄버거
-   9번 위치에 있는 사람: 8번 위치에 있는 햄버거
-   10번 위치에 있는 사람: 11번 위치에 있는 햄버거
-   12번 위치에 있는 사람: 먹을 수 있는 햄버거가 없음

$K = 2$인 경우에는 6명 모두가 햄버거를 먹을 수 있다.

-   2번 위치에 있는 사람: 1번 위치에 있는 햄버거
-   4번 위치에 있는 사람: 3번 위치에 있는 햄버거
-   6번 위치에 있는 사람: 5번 위치에 있는 햄버거
-   9번 위치에 있는 사람: 7번 위치에 있는 햄버거
-   10번 위치에 있는 사람: 8번 위치에 있는 햄버거
-   12번 위치에 있는 사람: 11번 위치에 있는 햄버거

식탁의 길이 $N$, 햄버거를 선택할 수 있는 거리 $K$, 사람과 햄버거의 위치가 주어졌을 때, 햄버거를 먹을 수 있는 사람의 최대 수를 구하는 프로그램을 작성하시오.

## 입력

첫 줄에 두 정수 $N$과 $K$가 있다. 그리고 다음 줄에 사람과 햄버거의 위치가 문자 `P`(사람)와 `H`(햄버거)로 이루어지는 길이 $N$인 문자열로 주어진다.

## 출력

첫 줄에 햄버거를 먹을 수 있는 최대 사람 수를 나타낸다.

## 제한

-   $1 \le N \le 20,000$
-   $1 \le K \le 10$

## 예제 입력 1

```
20 1
HHPHPPHHPPHPPPHPHPHP
```

## 예제 출력 1

```
8
```

## 예제 입력 2

```
20 2
HHHHHPPPPPHPHPHPHHHP
```

## 예제 출력 2

```
7
```
