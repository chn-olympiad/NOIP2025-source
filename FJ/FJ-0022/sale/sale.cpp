#include <bits/stdc++.h>

using namespace std;

namespace ZeroOf149 {

// bool M_st;

using ll = long long;

constexpr int N = 5e3 + 5, Inf = 0x3f3f3f3f, Mod = 998244353;

ll fac[N * 2], inv[N * 2], ifac[N * 2], p2[N * 2];

void init(int n) {
  fac[0] = ifac[0] = 1;
  for (int i = 1; i <= n; ++i) {
    fac[i] = fac[i - 1] * i % Mod;
    inv[i] = (i == 1 ? 1 : (Mod - Mod / i) * inv[Mod % i] % Mod);
    ifac[i] = ifac[i - 1] * inv[i] % Mod;
  }
  p2[0] = 1;
  for (int i = 1; i <= n; ++i) p2[i] = p2[i - 1] * 2 % Mod;
}

ll C(int n, int m) {
  return n < m ? 0 : fac[n] * ifac[m] % Mod * ifac[n - m] % Mod;
}

int T, n, m, a[N], pl[N], pr[N], p[N], w[N];
ll dp[N * 2];
int cnt[N][N * 2];

ll brute() {
  int mm = m, res = 0;
  for (int b = 0; b < (1 << n); ++b) {
    for (int i = 1; i <= n; ++i) {
      w[i] = ((b >> (i - 1)) & 1) + 1;
      p[i] = i;
    }
    std::sort(p + 1, p + n + 1, [&](int i, int j) { return a[i] * 1. / w[i] != a[j] * 1. / w[j] ? a[i] * 1. / w[i] > a[j] * 1. / w[j] : a[i] > a[j]; });
    ll now = 0;
    std::fill(dp, dp + m + 1, 0);
    mm = m;
    for (int i = 1; i <= n; ++i) {
      int pp = p[i];
      for (int j = m; j >= w[pp]; --j) dp[j] = std::max(dp[j], dp[j - w[pp]] + a[pp]);
      if (w[pp] > mm) continue;
      now += a[pp];
      mm -= w[pp];
    }
    res += (now == dp[m]);
  }
  return res;
}

// bool M_ed;

int my_main() {
  // fprintf(stderr, "!!! %.6lf MB !!!\n", (&M_st - &M_ed) / 1024. / 1024);
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  
  scanf("%*d %d", &T);
  init(1e4);
  while (T--) {
    scanf("%d %d", &n, &m);
    // CLEAR HERE
    for (int i = 1; i <= n; ++i) scanf("%d", a + i);
    if (m == 1) {
      printf("%lld\n", p2[n]);
      continue;
    }
    if (n <= 10) {
      printf("%lld\n", brute());
      continue;
    }
    m -= 2;
    std::sort(a + 1, a + n + 1);
    a[n + 1] = Inf;
    ll ans = 0;
    for (int i = 1, l = 0, r = 0; i <= n; ++i) {
      while (l < i && a[l + 1] * 2 <= a[i]) ++l;
      while (r <= n && a[r] < a[i] * 2) ++r;
      pl[i] = l;
      pr[i] = r;
    }
    std::fill(cnt[n + 1], cnt[n + 1] + m + 1, 0);
    cnt[n + 1][0] = 1;
    for (int i = n; i >= 1; --i) {
      std::fill(cnt[i], cnt[i] + m + 1, 0);
      for (int j = 1; j <= m; ++j) cnt[i][j] = (cnt[i][j] + cnt[i + 1][j - 1]) % Mod;
      for (int j = 2; j <= m; ++j) cnt[i][j] = (cnt[i][j] + cnt[i + 1][j - 2]) % Mod;
    }
    for (int i = 1; i <= n; ++i) {
//      int r = pr[i];
//      for (int mr = i + 1; mr <= r; ++mr)
//        for (int cc = 1; cc <= mr - i; ++cc)
//          if (n - i - cc <= m) {
//            ans = (ans + C(n - r, m - (n - i - cc)) * C(mr - i - 1, cc - 1) % Mod * p2[pl[mr]]) % Mod;
//          }
      ll now = 0;
      for (int cc = 0; cc <= m; ++cc)
        now = (now + cnt[i + 1][m - cc] * C(i - pl[i] - 1, cc)) % Mod;
      ans = (ans + p2[pl[i]] * now) % Mod;
    }
    printf("%lld\n", (p2[n] + Mod - ans) % Mod);
  }
  
  return 0;
}

}

int main() { return ZeroOf149::my_main(); }
