#include <bits/stdc++.h>
using namespace std;
long long INF = 1000000000000000005LL;
struct Node {
  long long x, y;
  bool isok;
} c[200005];
bool cmp1(Node a, Node b) {
  return (a.x + a.y) < (b.x + b.y);
}

long long minn_x_add_y = INF;
long long ans;
long long sx, sy;
long long n, m;
int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> c[i].x >> c[i].y;
    minn_x_add_y = min(minn_x_add_y, c[i].x + c[i].y);
  
  }
  
  //stable_sort(c + 1, c + 1 + n, cmp1);
  for (int i = 1; i <= n; i++) {
    if (c[i].x > minn_x_add_y) {
      c[i].isok = 0;
      //cout << "bug\n";/////
    } else {
      if (c[i].x + c[i].y == minn_x_add_y) {
        sx = c[i].x;
        sy = c[i].y;
      }
      if (c[i].x * 2LL <= minn_x_add_y) {
        if (m - c[i].x >= 0) {
          ans++;
          m -= c[i].x;
        }
      }
      
    }
  }
  //cout << ans << " debug\n";////
  long long zt = (m) / (sx + sy);
  ans += (zt * 2LL);
  m -= ((sx + sy) * zt);
  if (m - sy >= 0) {
    m -= sy;
    ans++;
  }
  cout << ans << "\n";
  return 0;
}

/*
‐O2 ‐std=c++14 ‐static

*/