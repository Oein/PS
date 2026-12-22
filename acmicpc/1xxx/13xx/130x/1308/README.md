# Problem 1308 - D-Day
[Problem Link](https://www.acmicpc.net/problem/1308)

| 시간 제한 | 메모리 제한 |
| --- | --- |
| 2 초 | 128 MB |

## 문제

캠프에 오게 된 송유진은 캠프가 너무 지루해서 오늘로부터 캠프가 끝날 때 까지 며칠이나 남았는지 알아보고 싶었다. 그런데 캠프는 비상식적으로 길지도 몰라서 (윤년을 포함할지도 모른다) 손으로 하나하나 세기에는 힘들어 보였다.

더욱 정확한 계산을 위해, 유진이는 윤년이 정해지는 기준을 찾아보았고, 그것은 다음과 같았다.

-   서력기원 연수가 4로 나누어떨어지는 해는 우선 윤년으로 한다. (2004년, 2008년, …)
-   100으로 나누어떨어지는 해는 평년으로 한다. (2100년, 2200년, …)
-   400으로 나누어떨어지는 해는 다시 윤년으로 한다. (1600년, 2000년, …)

그런데 캠프가 너무 길 경우, 사춘기인 유진이는 캠프에 무단으로 빠질지도 모른다.

## 입력

첫째 줄에 오늘의 날짜가 주어지고, 두 번째 줄에 D-Day인 날의 날짜가 주어진다. 날짜는 연도, 월, 일순으로 주어지며, 공백으로 구분한다. 입력 범위는 1년 1월 1일부터 9999년 12월 31일 까지 이다. 오늘의 날짜는 항상 D-Day보다 앞에 있다.

## 출력

오늘부터 D-Day까지 x일이 남았다면, "D-"를 출력하고 그 뒤에 공백 없이 x를 출력한다. 만약 캠프가 천년 이상 지속된다면 (오늘이 y년 m월 d일이고, D-Day가 y+1000년 m월 d일과 같거나 늦다면) 대신 "gg"를 출력한다. 오늘이 2월 29일인 경우는 주어지지 않는다.

## 예제 입력 1

```
2008 12 27
2009 1 22
```

## 예제 출력 1

```
D-26
```

## 메모

# Solution

```cpp
if (tyear - year == 1000 && tmonth >= month && tday >= day)
{
    cout << "gg";
    return 0;
}
if (tyear - year > 1000)
{
    cout << "gg";
    return 0;
}
```

년도가 1000년 이상 차이 나거나, 1000년 차이나고 월, 일이 같거나 크면 gg를 출력하고 종료한다.

```cpp
bool isBeforeLeap(int m, int d)
{
    if (m >= 3)
        return false;
    if (d == 29 && m == 2)
        return false;
    return true;
}
```

2월 29일 이전인지 확인하는 함수이다.

```cpp
bool isLearYear(int year)
{
    bool case1 = year % 4 == 0;
    bool case2 = year % 100 == 0;
    bool case3 = year % 400 == 0;
    if (case3)
        return 1;
    if (case2)
        return 0;
    if (case1)
        return 1;
    return 0;
}
```

윤년인지 확인하는 함수이다.

```cpp
int getMonthd(int y, int m)
{
    if (m == 1)
        return 31;
    if (m == 2)
    {
        if (isLearYear(y))
            return 29;
        return 28;
    }
    if (m == 3)
        return 31;
    if (m == 4)
        return 30;
    if (m == 5)
        return 31;
    if (m == 6)
        return 30;
    if (m == 7)
        return 31;
    if (m == 8)
        return 31;
    if (m == 9)
        return 30;
    if (m == 10)
        return 31;
    if (m == 11)
        return 30;
    if (m == 12)
        return 31;
    return -1;
}
```

월의 일수를 반환하는 함수이다.

# Logic

1. 년도가 같은경우
   1. 월이 같은경우
      - 일만 비교
   2. 월이 다른경우
      - 통쨰로 쓰는 월만 for문으로 돌려서 비교
      - 추가적으로 일도 비교
2. 년도가 다른경우
   - 통쨰로 쓰는 년도만 for문으로 돌려서 비교
   - 통째로 쓰는 월만 for문으로 돌려서 비교
   - 추가적으로 일도 비교
