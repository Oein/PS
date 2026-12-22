#include <algorithm>
#include <cassert>
#include <climits>
#include <cstring>
#include <iostream>
#include <map>
#include <math.h>
#include <numeric>
#include <queue>
#include <set>
#include <stack>
#include <vector>

typedef long long ll;
typedef unsigned long ull;

#define interface struct
#define zx3f 1061109567

typedef signed char i8;
typedef short i16;
typedef int i32;
typedef long long i64;

using namespace std;

int dx[] = {0, 0, 1, -1};
int dy[] = {1, -1, 0, 0};

struct Pos
{
  int x;
  int y;
};

// n = size
int n, m;
bool used[60] = {
    0,
};

int ldist(int cur, int target)
{
  int dist = 0;
  while (cur != target)
  {
    if (!used[cur])
    {
      dist++;
    }
    cur--;
    if (cur < 0)
    {
      cur = n - 1;
    }
  }
  return dist;
}

int rdist(int cur, int target)
{
  int dist = 0;
  while (cur != target)
  {
    if (!used[cur])
    {
      dist++;
    }
    cur++;
    if (cur >= n)
    {
      cur = 0;
    }
  }
  return dist;
}

void visited(int cur)
{
  used[cur] = true;
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);

  cin >> n >> m;

  // 1. 큐에서 맨 앞을 빼기
  // 2. 큐를 rshift 하기
  // 3. 큐를 lshift 하기

  int cur = 0;
  int moves = 0;
  while (m--)
  {
    int target;
    cin >> target;
    target--;

    int l = ldist(cur, target);
    int r = rdist(cur, target);

    if (l < r)
    {
      cur = target;
      moves += l;
    }
    else
    {
      cur = target;
      moves += r;
    }

    visited(cur);
    for (int i = 0; i < n; i++)
    {
      if (used[cur])
      {
        cur++;
        if (cur >= n)
        {
          cur = 0;
        }
      }
      else
        break;
    }
  }

  cout << moves;
}
