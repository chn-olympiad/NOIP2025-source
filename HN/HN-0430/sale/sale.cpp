#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int kMaxN = 1e5 + 11, kM = 998244353;

struct Node {
  int x, w;
} v[kMaxN];

int c, t, n, m, a[kMaxN], w[kMaxN], ans;
LL f[kMaxN][2];

void S(int x) {
  if (x > n) {
    for (int i = 1; i <= n; i++) {
      v[i] = {a[i], w[i]};
    }
    sort(v + 1, v + 1 + n, [&](Node i, Node j) {
      return (i.x * 1.0 / i.w == j.x * 1.0 / j.w ? i.x > j.x : i.x * 1.0 / i.w > j.x * 1.0 / j.w);
    });
    int l = m;
    LL s = 0;
    for (int i = 1; i <= n; i++) {
      if (l >= v[i].w) {
        l -= v[i].w, s += v[i].x;
      }
    }
    for (int i = 0; i <= m; i++) {
      f[i][0] = f[i][1] = 0;
    }
    for (int i = 1; i <= n; i++) {
      for (int j = 0; j <= m; j++) {
        if (j >= v[i].w) {
          f[j][1] = max(f[j][1],f[j - v[i].w][0] + v[i].x);
        }
      }
      for (int j = 0; j <= m; j++) {
        f[j][0] = f[j][1];
      }
    }
    if (f[m][1] == s) {
      ans++;
    }
    return;
  }
  w[x] = 1;
  S(x + 1);
  w[x] = 2;
  S(x + 1);
}

int main() {
  cin.tie(0)->sync_with_stdio(false);
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin >> c >> t;
  for (; t--;) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
    }
    ans = 0;
    S(1);
    cout << ans << '\n';
  }
  return 0;
}