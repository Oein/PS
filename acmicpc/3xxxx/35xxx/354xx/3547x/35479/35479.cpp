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

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);

  double r, g, b, rp, gp, bp;
  cin >> r >> g >> b;
  rp = r / 255.0;
  gp = g / 255.0;
  bp = b / 255.0;
  double k = 1 - max({rp, gp, bp});
  double c = (1 - rp - k) / (1 - k);
  double m = (1 - gp - k) / (1 - k);
  double y = (1 - bp - k) / (1 - k);
  if (k == 1)
  {
    c = 0;
    m = 0;
    y = 0;
  }
  cout << c << " " << m << " " << y << " " << k;
}
