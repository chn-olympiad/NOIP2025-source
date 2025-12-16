#include <bits/stdc++.h>
using ll = long long;

const int maxn = 1e4 + 5;
const ll mod = 998244353, inv2 = 499122177;
int id, t;

namespace full {
  bool check() { return true; }
  int n, m;
  ll v[maxn];
  ll p2[maxn], fac[maxn], inv[maxn];
  ll qpow(ll a, ll b) {
    ll c = 1;
    while (b) {
      if (b & 1) c = c * a % mod;
      a = a * a % mod;
      b >>= 1;
    }
    return c;
  }
  void pre() {
    p2[0] = 1; for (int i = 1; i < maxn; ++i) p2[i] = p2[i - 1] * 2 % mod;
    fac[0] = inv[0] = 1;
    for (int i = 1; i < maxn; ++i) fac[i] = fac[i - 1] * i % mod;
    inv[maxn - 1] = qpow(fac[maxn - 1], mod - 2);
    for (int i = maxn - 2; i; --i) inv[i] = inv[i + 1] * (i + 1) % mod;
  }
  ll C(int n, int m) {
    if (n < m || m < 0) return 0;
    return fac[n] * inv[m] % mod * inv[n - m] % mod;
  }
  void solve_one() {
    std::cin >> n >> m;
    for (int i = 1; i <= n; ++i) std::cin >> v[i], v[i] *= 2;
    v[n + 1] = 0;
    std::sort(v + 1, v + 1 + n, std::greater<ll>{});
    ll res = 0;
    for (int a = 1; a <= n; ++a) {
      int a2 = std::lower_bound(v + 1, v + 1 + n, a / 2, std::greater<ll>{}) - v;
      for (int l = a + 1, posr = n + 1; v[l] > v[a] / 2; ++l) {
        if (v[l] == v[a]) continue; // vl + vr >= vl = va, no solution
        while (v[l] + v[posr - 1] < v[a]) --posr;
        ll caser = p2[n - posr + 1], casel = 0;
        ll ck = a - 1, ci = l - a - 1, cj = a2 - l - 1;
        ll ck2_minus_ci2 = m - 2 - ci - ck; // = m - l
        for (int ci2 = 0; ci2 <= ci; ++ci2) {
          int ck2 = ck2_minus_ci2 + ci2;
          if (!(0 <= ck2 && ck2 <= ck)) continue;
          casel += C(ck, ck2) * C(ci, ci2) % mod;
        }
        if (casel) res += casel % mod * caser % mod;
        // std::clog << a << ' ' << l << ' ' << posr << ' ' << ck << ' ' << ci << ' ' << cj << ' ' << casel << ' ' << caser << ' ' << res << std::endl;
      }
    }
    std::cout << (p2[n] - (res % mod) + mod) % mod << '\n';
  }
  void solve() {
    pre();
    while (t--) solve_one();
  }
}

#define S(x) if (x::check()) x::solve(); else
#define fallback full

int main() {
  std::freopen("sale.in", "r", stdin);
  std::freopen("sale.out", "w", stdout);

  std::ios::sync_with_stdio(false);
  std::cin.tie(0); std::cout.tie(0);

  std::cin >> id >> t;

  S(full)
  fallback::solve();

  std::cout.flush();
  return 0;
}
