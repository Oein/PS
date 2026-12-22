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

void sol()
{
  int n;
  cin >> n;
  ll a = 0;
  ll b = 0;
  ll c = 0;
  ll d = 0;

  ll overFromLast = 0;
  bool cont = false;
  while (n--)
  {
    ll reqA, reqB, reqC, dT;
    cin >> reqA >> reqB >> reqC >> dT;
    if (cont)
      continue;
    ll haveDays = dT - d - 1LL;
    d = dT;
    ll allReq = max(0LL, reqA - a) + max(0LL, reqB - b) + max(0LL, reqC - c);
    // cout << "AQ: " << allReq << ", HD: " << haveDays << ", OFL: " << overFromLast << "\n";
    // cout << "a: " << a << ", b: " << b << ", c: " << c << "\n";
    if (allReq > haveDays + overFromLast)
    {
      cout << "NO\n";
      cont = true;
      continue;
    }
    overFromLast = haveDays + overFromLast - allReq;
    a = max(a, reqA);
    b = max(b, reqB);
    c = max(c, reqC);
  }
  if (!cont)
    cout << "YES\n";
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);
  int t;
  cin >> t;
  while (t--)
    sol();
}
