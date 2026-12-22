# Problem 2931 - 가스관
[Problem Link](https://www.acmicpc.net/problem/2931)

| 시간 제한 | 메모리 제한 |
| --- | --- |
| 1 초 | 128 MB |

## 문제

러시아 가스를 크로아티아로 운반하기 위해 자그레브와 모스코바는 파이프라인을 디자인하고 있다. 두 사람은 실제 디자인을 하기 전에 파이프 매니아 게임을 이용해서 설계를 해보려고 한다.

이 게임에서 유럽은 R행 C열로 나누어져 있다. 각 칸은 비어있거나, 아래 그림과 같은 일곱가지 기본 블록으로 이루어져 있다.

<table class="table table-bordered td-center"><tbody><tr><td><img alt="" src="https://upload.acmicpc.net/3a92cfe2-8d8f-4059-b4e1-1d23b2e7df12/-/crop/73x118/29,0/-/preview/" style="width: 37px; height: 59px;"></td><td><img alt="" src="https://upload.acmicpc.net/3a92cfe2-8d8f-4059-b4e1-1d23b2e7df12/-/crop/127x118/168,0/-/preview/" style="width: 64px; height: 59px;"></td><td><img alt="" src="https://upload.acmicpc.net/3a92cfe2-8d8f-4059-b4e1-1d23b2e7df12/-/crop/116x118/339,0/-/preview/" style="width: 58px; height: 59px;"></td><td><img alt="" src="https://upload.acmicpc.net/3a92cfe2-8d8f-4059-b4e1-1d23b2e7df12/-/crop/91x118/519,0/-/preview/" style="width: 46px; height: 59px;"></td><td><img alt="" src="https://upload.acmicpc.net/3a92cfe2-8d8f-4059-b4e1-1d23b2e7df12/-/crop/90x118/685,0/-/preview/" style="width: 45px; height: 59px;"></td><td><img alt="" src="https://upload.acmicpc.net/3a92cfe2-8d8f-4059-b4e1-1d23b2e7df12/-/crop/89x118/853,0/-/preview/" style="width: 45px; height: 59px;"></td><td><img alt="" src="https://upload.acmicpc.net/3a92cfe2-8d8f-4059-b4e1-1d23b2e7df12/-/crop/90x118/1018,0/-/preview/" style="width: 45px; height: 59px;"></td></tr><tr><td>블록 '<code>|</code>'</td><td>블록 '<code>-</code>'</td><td>블록 '<code>+</code>'</td><td>블록 '<code>1</code>'</td><td>블록 '<code>2</code>'</td><td>블록 '<code>3</code>'</td><td>블록 '<code>4</code>'</td></tr></tbody></table>

가스는 모스크바에서 자그레브로 흐른다. 가스는 블록을 통해 양방향으로 흐를 수 있다. '`+`'는 특별한 블록으로, 아래 예시처럼 두 방향 (수직, 수평)으로 흘러야 한다.

![](https://upload.acmicpc.net/66956a75-fdf1-4706-923d-cb2794fc0ab9/-/preview/)

파이프 라인의 설계를 마친 후 두 사람은 잠시 저녁을 먹으러 갔다. 그 사이 해커가 침임해 블록 하나를 지웠다. 지운 블록은 빈 칸이 되어있다.

해커가 어떤 칸을 지웠고, 그 칸에는 원래 어떤 블록이 있었는지 구하는 프로그램을 작성하시오.

## 입력

첫째 줄에 유럽의 크기 R과 C가 주어진다. (1 ≤ R, C ≤ 25)

다음 R개 줄에는 C개 글자가 주어지며, 다음과 같은 글자로 이루어져 있다.

-   빈칸을 나타내는 '`.`'
-   블록을 나타내는 '`|`'(아스키 124), '`-`','`+`','`1`','`2`','`3`','`4`'
-   모스크바의 위치를 나타내는 '`M`'과 자그레브를 나타내는 '`Z`'. 두 글자는 한 번만 주어진다.

항상 답이 존재하고, 가스의 흐름이 유일한 경우만 입력으로 주어진다, 또, 모스크바와 자그레브가 하나의 블록과 인접해 있는 입력만 주어진다. 또, 불필요한 블록이 존재하지 않는다. 즉, 없어진 블록을 추가하면, 모든 블록에 가스가 흐르게 된다.

## 출력

지워진 블록의 행과 열 위치를 출력하고, 어떤 블록이었는지를 출력한다.

## 예제 입력 1

```
3 7
.......
.M-.-Z.
.......
```

## 예제 출력 1

```
2 4 -
```

## 예제 입력 2

```
3 5
..1-M
1-+..
Z.23.
```

## 예제 출력 2

```
2 4 4
```

## 예제 입력 3

```
6 10
Z.1----4..
|.|....|..
|..14..M..
2-+++4....
..2323....
..........
```

## 예제 출력 3

```
3 3 |
```
