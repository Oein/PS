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

  int n;
  cin >> n;
  for (int l = 0; l < n * 2; l++)
  {
    // / 출력

    int lSpace = n * 2 - l - 1;
    int rSpace = l + 1;
    for (int i = 0; i < lSpace; i++)
      cout << " ";
    cout << "*";
    for (int i = 0; i < rSpace; i++)
      cout << " ";

    // <> 출력
    bool isOverHalf = l >= n;
    lSpace = isOverHalf ? l - n : n - l - 1;
    int midSpace = !isOverHalf ? l * 2 + 1 : (n * 2 - l - 1) * 2 + 1;
    rSpace = isOverHalf ? l - n : n - l - 1;
    for (int i = 0; i < lSpace; i++)
      cout << " ";
    cout << "*";
    for (int i = 0; i < midSpace; i++)
      cout << " ";
    cout << "*";
    for (int i = 0; i < rSpace; i++)
      cout << " ";

    cout << '\n';
  }
}
