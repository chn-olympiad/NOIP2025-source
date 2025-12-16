#include <bits/stdc++.h>
using namespace std;
#ifdef LOCAL
#define debug(...) fprintf(stderr, ##__VA_ARGS__)
#else
#define debug(...) void(0)
#define endl "\n"
#endif
using LL = long long;
template <unsigned umod>
struct modint {
  static constexpr int mod = umod;
  unsigned v;
  modint() = default;
  template <class T> modint(const T& _y) : v((unsigned)(_y % mod + (is_signed<T>() && _y < 0 ? mod : 0))) {}
  modint& operator+=(const modint& rhs) { v += rhs.v; if (v >= umod) v -= umod; return *this; }
  modint& operator-=(const modint& rhs) { v -= rhs.v; if (v >= umod) v += umod; return *this; }
  modint& operator*=(const modint& rhs) { v = (unsigned)(1ull * v * rhs.v % umod); return *this; }
  friend modint operator+(modint lhs, const modint& rhs) { return lhs += rhs; }
  friend modint operator-(modint lhs, const modint& rhs) { return lhs -= rhs; }
  friend modint operator*(modint lhs, const modint& rhs) { return lhs *= rhs; }
  friend int raw(modint self) { return self.v; }
  friend ostream& operator<<(ostream& os, modint self) { return os << raw(self); }
  friend modint qpow(modint a, LL b) {
    modint r = 1;
    while (b) {
      if (b & 1) r *= a;
      if (b >>= 1) a *= a;
    }
    return r;
  }
};
using mint = modint<998244353>;
template <int N>
struct C_prime {
  mint fac[N + 1], ifac[N + 1];
  C_prime() {
    fac[0] = 1;
    for (int i = 1; i <= N; i++) fac[i] = fac[i - 1] * i;
    ifac[0] = qpow(fac[N], mint::mod - 2);
    for (int i = N; i >= 1; i--) ifac[i - 1] = ifac[i] * i;
  }
  mint operator()(int n, int m) const { return n >= m && m >= 0 ? fac[n] * ifac[m] * ifac[n - m] : 0; }
};
constexpr int N = 5010;
int n, cid, m, a[N];
C_prime<1000010> binom;
int mian() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++) cin >> a[i];
  if (m == 2 * n - 1) return cout << qpow(mint(2), n) << endl, 0;
  if (*min_element(a + 1, a + n + 1) == *max_element(a + 1, a + n + 1)) {
    cout << qpow(mint(2), n) - (n - m + 1 > 0) * binom(n, m - 1) << endl;
    return 0;
  }
  sort(a + 1, a + n + 1, greater<>());
  int ans = 0;
  for (int S = 0; S < 1 << n; S++) {
    int p1 = 1, p2 = 1, rest = m, lst1 = -1, lst2 = -1, lst3 = -1;
    while (rest > 0) {
      while (p1 <= n && (S >> (p1 - 1) & 1) == 1) ++p1;
      while (p2 <= n && (S >> (p2 - 1) & 1) == 0) ++p2;
      if (p1 <= n && (p2 > n || a[p1] * 2 > a[p2])) {
        rest -= 1;
        lst2 = lst1, lst1 = a[p1];
        ++p1;
      } else if (p2 <= n) {
        if (rest <= 1) lst3 = max(lst3, a[p2]);
        else rest -= 2;
        ++p2;
      } else break;
    }
    if (rest > 0) lst2 = lst1, lst1 = 0;
    debug("S = %d, lst = %d %d %d\n", S, lst1, lst2, lst3);
    if (lst3 != -1 && lst2 != -1 && lst1 != -1 && lst3 > lst1 + lst2) {
      ans += 1;
      debug("S = %d\n", S);
    }
  }
  cout << (1 << n) - ans << endl;
  return 0;
}
int main() {
#ifndef LOCAL
  cin.tie(nullptr)->sync_with_stdio(false);
#ifndef NF
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
#endif
#endif
  int t;
  cin >> cid >> t;
  while (t--) mian();
  return 0;
}

