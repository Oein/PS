# Problem 16693 - Pizza Deal
[Problem Link](https://www.acmicpc.net/problem/16693)

| 시간 제한 | 메모리 제한 |
| --- | --- |
| 1 초 (추가 시간 없음) | 512 MB (추가 메모리 없음) |

## 문제

There’s a pizza store which serves pizza in two sizes: either a pizza slice, with area A<sub>1</sub> and price P<sub>1</sub>, or a circular pizza, with radius R<sub>1</sub> and price P<sub>2</sub>.

You want to maximize the amount of pizza you get per dollar. Should you pick the pizza slice or the whole pizza?

## 입력

The first line contains two space-separated integers A<sub>1</sub> and P<sub>1</sub>.

Similarly, the second line contains two space-separated integers R<sub>1</sub> and P<sub>2</sub>.

It is guaranteed that all values are positive integers at most 10<sup>3</sup>. We furthermore guarantee that the two will not be worth the same amount of pizza per dollar.

## 출력

If the better deal is the whole pizza, print ‘Whole pizza’ on a single line.

If it is a slice of pizza, print ‘Slice of pizza’ on a single line.

## 예제 입력 1

```
8 4
7 9
```

## 예제 출력 1

```
Whole pizza
```

## 예제 입력 2

```
9 2
4 7
```

## 예제 출력 2

```
Whole pizza
```

## 예제 입력 3

```
841 108
8 606
```

## 예제 출력 3

```
Slice of pizza
```
