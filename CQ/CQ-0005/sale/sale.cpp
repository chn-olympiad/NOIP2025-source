#include <bits/stdc++.h>

#define fi first
#define se second

using pii = std::pair<int, int>;
using ull = unsigned long long;
using ll = long long;

inline int read() {
  int x = 0, c = getchar_unlocked();
  while (! isdigit(c)) {
    c = getchar_unlocked();
  }
  while (isdigit(c)) {
    x = x * 10 + c - 48, c = getchar_unlocked();
  }
  return x;
}

constexpr ll mod = 998244353;
constexpr int N = 10010;

inline ll qpow(ll a, ll b) {
  ll v = 1;
  for (; b; b >>= 1, a = a * a % mod) {
    if (b & 1) {
      v = v * a % mod;
    }
  }
  return v;
}

ll fac[N + 1], ifac[N + 1], pw[N + 1];

inline void init() {
  for (int i = fac[0] = 1; i <= N; i++) {
    fac[i] = fac[i - 1] * i % mod;
  }
  ifac[N] = qpow(fac[N], mod - 2);
  for (int i = N; i >= 1; i--) {
    ifac[i - 1] = ifac[i] * i % mod;
  }

  for (int i = pw[0] = 1; i <= N; i++) {
    pw[i] = pw[i - 1] * 2 % mod;
  }
}

inline ll C(int n, int m) {
  return n < m || m < 0 ? 0ll : (fac[n] * ifac[n - m] % mod * ifac[m] % mod);
}

int n, m, a[N];
pii p[N];

int L[N], R[N];

int preL[N], preR[N];

ll sum[N];

inline void solve() {
  n = read(), m = read();
  for (int i = 1; i <= n; i++) {
    a[i] = read();
    p[i] = {i, 1}, p[n + i] = {i, 2};
  }

  p[n * 2 + 1] = {0, 1};
  std::sort(p + 1, p + n * 2 + 1, [&](const pii &lv, const pii &rv) {
    return a[lv.fi] * rv.se == a[rv.fi] * lv.se ? 
            (a[lv.fi] == a[rv.fi] ? lv.fi < rv.fi : a[lv.fi] > a[rv.first]) : 
            (a[lv.fi] * rv.se > a[rv.fi] * lv.se);
  });

  for (int i = 1; i <= n * 2; i++) {
    if (p[i].se == 1) {
      L[p[i].fi] = i;
    } else {
      R[p[i].fi] = i;
    }
  }
  
  for (int i = 1; i <= n * 2 + 1; i++) {
    preL[i] = preR[i] = 0;
  }

  for (int i = 1; i <= n; i++) {
    preL[L[i]]++, preR[R[i]]++;
  }
  for (int i = 1; i <= n * 2 + 1; i++) {
    preL[i] += preL[i - 1];
    preR[i] += preR[i - 1];
  }

  for (int i = n * 2 + 1; i >= 1; i--) {
    sum[i] = ((i == n * 2 + 1 ? 0ll : sum[i + 1]) + (p[i].se == 1 ? pw[n - preL[i]] : 0ll)) % mod;
  }

  ll ans = 0;
  for (int y = 1; y <= n * 2; y++) {
    int c0 = 0;
    for (int x = y - 1, z = y + 1; x >= 1; x--) {
      if (p[x].se == 1 && p[x].fi != p[y].fi) {
        while (z <= n * 2 + 1 && (p[z].se == 2 || a[p[x].fi] + a[p[z].fi] >= a[p[y].fi])) {
          z++;
        }
        if (z > n * 2 + 1) {
          break;
        }
        const int c1 = preR[y - 1] - (R[p[x].fi] < y) - c0;
        const int c2 = preL[x - 1] - (L[p[y].fi] < x);
        const int rest = m - 2 - c0 * 2 - c1;
        if (c2 >= rest && rest >= 0) {
          ans = (ans + C(c2, m - 2 - c0 * 2 - c1) * sum[z]) % mod;
        }
        c0 += R[p[x].fi] < y;
      }
    }
  }

  printf("%lld\n", (pw[n] - ans + mod) % mod);
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  
  int c = read(), t = read();

  init();
  while (t--) {
    solve();
  }

  return 0;
}