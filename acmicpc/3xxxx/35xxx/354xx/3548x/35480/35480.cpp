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

struct Birth
{
  int y;
  int m;
  int d;
};

#define pii pair<int, int>
#define px pair<pii, int>

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);

  int sY, sM, sD, eY, eM, eD;
  cin >> sY >> sM >> sD >> eY >> eM >> eD;
  int n;
  cin >> n;

  vector<Birth> b;
  vector<px> days;
  for (int i = 0; i < n; i++)
  {
    int y, m, d;
    cin >> y >> m >> d;
    b.push_back({y, m, d});
    days.push_back({{m, d}, i});
  }
  sort(days.begin(), days.end());
  int moreHappyDay = 0;
  int initHappyVal = 0;
  // calc today happy value
  for (int i = 0; i < days.size(); i++)
  {
    int m = days[i].first.first;
    int d = days[i].first.second;
    int idx = days[i].second;
    if (sM == m && sD == d)
    {
      initHappyVal = max(initHappyVal, sY - b[idx].y);
    }
  }

  for (int y = sY; y <= eY; y++)
  {
    for (int i = 0; i < days.size(); i++)
    {
      int m = days[i].first.first;
      int d = days[i].first.second;
      int idx = days[i].second;
      if (y == sY && m < sM)
        continue;
      if (y == eY && m > eM)
        continue;
      if (y == eY && m == eM && d > eD)
        continue;
      if (y == sY && m == sM && d < sD)
        continue;

      int happyValue = y - b[idx].y;
      if (happyValue > initHappyVal)
      {
        moreHappyDay++;
        // cout << "D: " << y << "-" << m << "-" << d << ", V: " << happyValue << "\n";
      }
    }
  }

  cout << moreHappyDay;
}
