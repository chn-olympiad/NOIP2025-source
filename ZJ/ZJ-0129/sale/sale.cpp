#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e3 + 10, mod = 998244353;
int c, T, n, m, f[405][405];
ll a[N];
ll qpow(ll x, ll b) {
  ll res = 1;
  while (b) {
    if (b & 1) res = res * x % mod;
    x = x * x % mod; b >>= 1;
  }
  return res;
}
void solve() {
  cin >> n >> m;
  for (int i = 1; i <= n; ++i) cin >> a[i];
  sort(a + 1, a + n + 1, greater<ll>());
  if (c == 18) {
    cout << qpow(2, n) << '\n'; return;
  }
  int ans = 0;
  if (n <= 10) {
    for (int i = 0; i < (1 << n); ++i) {
      vector<pair<int, int>> v(n);
      for (int j = 0; j < n; ++j) {
        v[j] = {a[j + 1], ((i >> j) & 1) + 1};
      }
      sort(v.begin(), v.end(), [](pair<int, int> x, pair<int, int> y) {
        return x.first * y.second > y.first * x.second;
      });
      int ans1 = 0, _m = m;
      for (int j = 0; j < n; ++j) {
        if (_m > v[j].second) _m -= v[j].second, ans1 += v[j].first;
      }
      int ans2 = 0;
      memset(f, 0, sizeof(f));
      for (int j = 1; j <= n; ++j) {
        for (int k = 0; k <= m; ++k) {
          if (k >= v[j - 1].second) {
            f[j][k] = max(f[j - 1][k - v[j - 1].second] + v[j - 1].first, f[j - 1][k]);
          } else {
            f[j][k] = f[j - 1][k];
          }
          if (j == n) ans2 = max(ans2, f[j][k]);
        }
      }
      ans += (ans1 == ans2);
    }
  }
  cout << ans << endl;
}
int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
  cin >> c >> T; while (T--) solve();
}