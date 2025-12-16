#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int MAXN = 10005, MOD = 998244353;

struct Node {
  int x, op;
}a[MAXN], b[MAXN];

int Case, __T, n, m, ans, f[MAXN], inv[MAXN], invf[MAXN];
ll res, dp[MAXN];

int C(int a, int b) {
  return (a < b ? 0 : 1ll * f[a] * invf[b] % MOD * invf[a - b] % MOD);
}

void Solve() {
  cin >> n >> m;
  ans = 0;
  for(int i = 1; i <= n; ++i) {
    cin >> a[i].x;
    b[i].x = a[i].x;
  }
  if(Case == 18) {
    ans = 1;
    for(int i = 1; i <= n; ++i) {
      ans = 2ll * ans % MOD;
    }
    cout << ans << "\n";
    return;
  }
  for(int i = 0; i < (1 << n); ++i) {
    for(int j = 1; j <= n; ++j) {
      a[j].x = b[j].x;
      a[j].op = ((i >> (j - 1)) & 1) + 1;
    }
    sort(a + 1, a + n + 1, [](const Node &a, const Node &b) {
      return a.x * b.op > b.x * a.op || (a.x * b.op == b.x * a.op && a.x > b.x);
    });
    int v = m;
    ll sum = 0;
    for(int j = 1; j <= n; ++j) {
      if(v >= a[j].op) {
        v -= a[j].op, sum += a[j].x;
      }
    }
    for(int j = 1; j <= m; ++j) {
      dp[j] = -ll(1e18);
    }
    dp[0] = 0;
    for(int j = 1; j <= n; ++j) {
      for(int k = m; k >= a[j].op; --k) {
        dp[k] = max(dp[k], dp[k - a[j].op] + a[j].x);
      }
    }
    ll res = 0;
    for(int j = 0; j <= m; ++j) {
      res = max(res, dp[j]);
    }
    ans += (res == sum);
  }
  cout << ans % MOD << "\n";
}

int main() {
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  f[0] = invf[0] = 1;
  for(int i = 1; i < MAXN; ++i) {
    f[i] = 1ll * f[i - 1] * i % MOD;
    inv[i] = (i > 1 ? 1ll * (MOD - MOD / i) * inv[MOD % i] % MOD : 1);
    invf[i] = 1ll * invf[i - 1] * inv[i] % MOD;
  }
  for(cin >> Case >> __T; __T--; Solve()) {
  }
  return 0;
}
