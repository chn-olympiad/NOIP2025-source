/*
//freopen
第一次打NOIP
关注uid 931664 喵
*/
#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int kMaxN = 1e5 + 11;

struct Node {
  int x, y, id;
} a[kMaxN];

int n;
LL m, f[1000011][2];
bool flag = 1;
priority_queue<int, vector<int>, greater<int>> h;

int main() {
  cin.tie(0)->sync_with_stdio(false);
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> a[i].x >> a[i].y, a[i].id = i;
    flag &= (a[i].x == a[i].y);
  }
  if (flag) {
    sort(a + 1, a + 1 + n, [&](Node i, Node j) {
      return i.x < j.x;
    });
    cout << m / a[1].x;
    return 0;
  }
  if (1LL * n * m <= 1e7) {
    for (int i = 1; i <= n; i++) {
      for (int j = 0; j <= m; j++) {
        LL c = 0;
        for (int k = 0; c <= j;) {
          f[j][1] = max(f[j][1], f[j - c][0] + k);
          k++;
          c += (k & 1 ? a[i].x : a[i].y);
        }
      }
      for (int j = 0; j <= m; j++) {
        f[j][0] = f[j][1];
      }
    }
    cout << f[m][1];
    return 0;
  }
  sort(a + 1, a + 1 + n, [&](Node i, Node j) {
    return (i.x + i.y == j.x + j.y ? i.x > j.x : i.x + i.y < j.x + j.y);
  });
  LL c = m / (a[1].x + a[1].y);
  LL l = m - c * (a[1].x + a[1].y);
  for (int i = 2; i <= n; i++) {
    h.push(a[i].x);
  }
  int p = 2;
  for (; m >= 0 && !h.empty();) {
    if (p > n) {
      if (m < h.top()) {
        break;
      }
      c++, m -= h.top();
      h.pop();
      continue;
    }
    if (h.top() > a[p].x + a[p].y && m >= a[p].x + a[p].y) {
      c += 2, p++;
    } else if (m >= h.top()) {
      c++, m -= h.top();
      h.pop();
    } else {
      break;
    }
  }
  cout << c;
  return 0;
}