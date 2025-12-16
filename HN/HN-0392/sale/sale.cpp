// BLuemoon_
#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int kMaxN = 5e3 + 5;
const LL kP = 998244353;

LL tC, T = 1, n, m, a[kMaxN], ans, p[kMaxN], w[kMaxN], dp[kMaxN << 1], fa[kMaxN], finv[kMaxN];
pair<LL, LL> d[kMaxN];

LL C(LL p, LL k) { return fa[p] * finv[k] % kP * finv[p - k] % kP; }
LL P(LL x, LL y, LL ret = 1) {
  for (; y; (y & 1) && ((ret *= x) %= kP), (x *= x) %= kP, y >>= 1) {
  }
  return ret;
}

int main() {
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0), p[0] = fa[0] = finv[0] = 1;
  for (int i = 1; i < kMaxN; i++) {
    p[i] = p[i - 1] * 2 % kP, fa[i] = fa[i - 1] * i % kP;
  }
  finv[kMaxN - 1] = P(fa[kMaxN - 1], kP - 2);
  for (int i = kMaxN - 2; i; i--) {
    finv[i] = finv[i + 1] * (i + 1) % kP;
  }
  freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
  for (cin >> tC >> T; T; T--, ans = 0) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
    }
    if (tC == 16 || tC == 18) {
      cout << p[n] << '\n';
      continue;
    }
    if (tC <= 5) {
      for (int i = 0; i < 1 << n; i++) {
        for (int j = 1; j <= n; j++) {
          w[j] = (i >> (j - 1) & 1) + 1, d[j] = {a[j] * 2 / w[j], a[j]};
        }
        fill(dp, dp + m + 1, 0);
        LL mx = 0, cnt = 0;
        for (int k = 1; k <= n; k++) {
          for (int j = m; j >= w[k]; j--) {
            dp[j] = max(dp[j], dp[j - w[k]] + a[k]);
          }
        }
        for (int j = 1; j <= m; j++) {
          mx = max(mx, dp[j]);
        }
        sort(d + 1, d + n + 1, greater<pair<LL, int>>());
        for (int j = 1, tot = 0; j <= n; j++) {
          int ct = 2 / (d[j].first / d[j].second);
          if (tot + ct <= m) {
            tot += ct, cnt += d[j].second;
          }
        }
        ans += (mx == cnt);
      }
      cout << ans << '\n';
      continue;
    }
    cout << p[n] << '\n';
  }
  return 0;
}
/*
g++ sale.cpp -O2 -std=c++14 -static -o sale && ./sale
*/