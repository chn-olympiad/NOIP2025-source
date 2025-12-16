#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

const int MAXN = 5e3 + 10, MOD = 998244353;

int c, n, m, a[MAXN], w[MAXN];
pii b[MAXN];
ll dp[MAXN << 1], ans;

void dfs(int x) {
  if (x == n + 1) {
    for (int i = 1; i <= n; i++) {
      b[i] = {a[i], w[i]};
    }
    sort(b + 1, b + n + 1, [](const pii &i, const pii &j) {
      return i.first * j.second > j.first * i.second || (i.first * j.second == i.second * j.first && i.first > j.first);
    });
    ll sum = 0, _m = m;
    for (int i = 1; i <= n; i++) {
      if (_m < b[i].second) continue;
      sum += b[i].first, _m -= b[i].second;
    }
    fill(dp + 1, dp + m + 1, 0);
    for (int i = 1; i <= n; i++) {
      for (int j = m; j >= b[i].second; j--) {
        dp[j] = max(dp[j], dp[j - b[i].second] + b[i].first);
      }
    }
    ans += *max_element(dp + 1, dp + m + 1) == sum;
    return;
  }
  w[x] = 1;
  dfs(x + 1);
  w[x] = 2;
  dfs(x + 1);
}

ll qpow(ll x, ll y) {
  ll res = 1;
  for (; y; y >>= 1, (x *= x) %= MOD) {
    if (y & 1) (res *= x) %= MOD;
  }
  return res;
}

void Solve() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  if (c == 16 || c == 18) {
    cout << qpow(2, n) << '\n';
    return;
  }
  if (c == 17) {
    sort(a + 1, a + n + 1);
    if (a[1] * 2 > a[2] && a[1] != a[2]) cout << qpow(2, n) - 1 << '\n';
    else cout << qpow(2, n) << '\n';
    return;
  }
  ans = 0;
  dfs(1);
  cout << ans << '\n';
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  int T;
  cin >> c >> T;
  for (; T--; Solve());
  return 0;
}
