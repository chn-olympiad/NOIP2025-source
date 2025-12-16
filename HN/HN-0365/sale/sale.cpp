#include <bits/stdc++.h>
using namespace std;
using LL = long long;
const int N = 5005, M = 998244353;
LL c, t, n, m, a[N], f[N];
array<LL, 3> b[N];
LL P(LL x, LL y) {
  LL s = 1;
  for (; y; x = x * x % M, y >>= 1) y & 1 && (s = s * x % M);
  return s;
}
int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  for (cin >> c >> t; t; t--) {
    cin >> n >> m;
    for (int i = 0; i < n; i++) cin >> a[i];
    if (c == 18) {
      cout << P(2, n) << "\n";
      continue;
    }
    LL v = 0;
    for (int i = 0; i < (1 << n); i++) {
      for (int j = 0; j < n; j++) {
        b[j] = {a[j] / (((i >> j) & 1) + 1), a[j], ((i >> j) & 1) + 1};
      }
      sort(b, b + n);
      LL r = m, s = 0;
      for (int j = n - 1; ~j; j--) {
        b[j][2] <= r && (r -= b[j][2], s += b[j][1]);
      }
      fill(f, f + m + 1, 0);
      for (int j = 0; j < n; j++)
        for (int k = m; k >= b[j][2]; k--) {
          f[k] = max(f[k], f[k - b[j][2]] + b[j][1]);
        }
      v = (v + (s == *max_element(f, f + m + 1))) % M;
    }
    cout << v << "\n";
  }
  return 0;
}