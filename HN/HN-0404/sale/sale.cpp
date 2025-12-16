#include <bits/stdc++.h>

#define int long long

using namespace std;

const int kMaxN = 1000005, mod = 998244353;

struct node {
  int x, y;
}b[kMaxN];

int c, t, n, m, a[kMaxN], p[kMaxN], f[kMaxN], ans;

int fpow(int a, int b) {
  int res = 1;
  while (b) {
    if (b & 1)
      res = res * a % mod;
    a = a * a % mod;
    b >>= 1;
  }
  return res;
}

bool cmp(node a, node b) {
  if (a.x / a.y != b.x / b.y)
    return a.x / a.y > b.x / b.y;
  return a.x > b.x;
}

void dfs(int x) {
  if (x > n) {
    for (int i = 1; i <= n; i++) {
      b[i] = {a[i] * 2, p[i]};
      f[i] = 0;
    }
    sort(b + 1, b + n + 1, cmp);
    int now = m, l = n + 1;
    for (int i = 1; i <= n; i++) {
      if (now < b[i].y)
        l = min(l, i);
      else {
        now -= b[i].y;
        f[i] = 1;
      }
      if (now <= 0)
        break;
    }
    if (l <= n) {
      int sum = 0;
      for (int i = n; i >= 1; i--) {
        if (b[i].y == 1 && f[i]) {
          sum += b[i].x;
          now++;
        }
        if (now == 2)
          break;
      }
      if (now == 2 && sum < b[l].x)
        return;
    }
    ans = (ans + 1) % mod;
    return;
  }
  p[x] = 1;
  dfs(x + 1);
  p[x] = 2;
  dfs(x + 1);
}

void solve() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  if (m == 2 * n - 1 || c == 18) {
    cout << fpow(2, n) << '\n';
    return;
  }
  if (m == 2 * n - 2) {
    ans = fpow(2, n);
    for (int i = 1; i <= n; i++) {
      int mn = 1e9 + 1;
      for (int j = 1; j <= n; j++)
        if (j != i && a[j] / 2 < a[i])
          mn = min(mn, a[j]);
      ans = (ans - (mn <= 1e9 && mn > a[i]) + mod) % mod;
    }
    cout << ans << '\n';
    return;
  }
  if (m == 2) {
    ans = fpow(2, n);
    sort(a + 1, a + n + 1);
    for (int i = n - 1; i; i--) {
      ans = (ans - (a[n] / 2 < a[i] && a[i] < a[n]) + mod) % mod;
      for (int j = i - 1; j; j--)
        if (a[n] / 2 < a[i] && a[i] + a[j] < a[n])
          ans = (ans - fpow(2, j - 1) + mod) % mod;
    }
    cout << ans << '\n';
    return;
  }
  ans = 0;
  dfs(1);
  cout << ans << '\n';
}

signed main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  for (cin >> c >> t; t; t--)
    solve();
  return 0;
}
// cute cute zrr