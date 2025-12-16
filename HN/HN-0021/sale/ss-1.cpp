// g++ -std=c++14 -Wall -O2 -fsanitize=address,undefined -o sale sale.cpp && ./sale
#include <bits/stdc++.h>

#define int int64_t

const int kMaxN = 5e3 + 5, kMod = 998244353;

int cid, n, m;
int a[kMaxN], fac[kMaxN], ifac[kMaxN];

int qpow(int bs, int idx = kMod - 2) {
  int ret = 1;
  for (; idx; idx >>= 1, bs = 1ll * bs * bs % kMod)
    if (idx & 1)
      ret = 1ll * ret * bs % kMod;
  return ret;
}

inline int add(int x, int y) { return (x + y >= kMod) ? (x + y - kMod) : (x + y); }
inline int sub(int x, int y) { return (x < y) ? (x - y + kMod) : (x - y); }
inline void inc(int &x, int y) { (x += y) >= kMod ? (x -= kMod) : x; }
inline void dec(int &x, int y) { (x -= y) < 0 ? (x += kMod) : x; }

inline int C(int m, int n) {
  if (m < n || m < 0 || n < 0) return 0;
  return 1ll * fac[m] * ifac[n] % kMod * ifac[m - n] % kMod;
}

void prework(int n = 5e3) {
  fac[0] = 1;
  for (int i = 1; i <= n; ++i) fac[i] = 1ll * fac[i - 1] * i % kMod;
  ifac[n] = qpow(fac[n]);
  for (int i = n; i; --i) ifac[i - 1] = 1ll * ifac[i] * i % kMod;
}

namespace Sub1 {
void solve() {
  int ans = 0, mx = 0, cnt = 0;
  for (int s = 0; s < (1 << n); ++s) {
    static int w[kMaxN];
    std::vector<int> vec;
    for (int i = 1; i <= n; ++i) w[i] = (s >> (i - 1) & 1) + 1, vec.emplace_back(i);
    std::sort(vec.begin(), vec.end(), [&] (int i, int j) {
      if (a[i] * w[j] != a[j] * w[i]) return a[i] * w[j] > a[j] * w[i];
      else return a[i] > a[j];
    });
    int now = m, sum = 0;
    std::vector<int> vv1, vv2;
    // static int f[kMaxN];
    // std::fill_n(f, m + 1, -1e18);
    // f[0] = 0;
    for (auto i : vec) {
      // for (int j = m; j >= w[i]; --j) f[j] = std::max(f[j], f[j - w[i]] + a[i]);
      if (now >= w[i]) {
        now -= w[i], sum += a[i];
        if (w[i] == 1) vv1.emplace_back(a[i]);
      } else {
        if (w[i] == 2) vv2.emplace_back(a[i]);
      }
    }
    for (int i = 1; i <= m; ++i) f[i] = std::max(f[i], f[i - 1]);
    // if (sum != f[m]) ++cnt;
    if (vv1.size() >= 2 && vv2.size() && vv1.back() + vv1[vv1.size() - 2] < vv2[0] || now == 1 && vv1.size() && vv2.size() && vv1.back() < vv2[0]) {
      ++cnt;
      // std::cerr << s << '\n';

    } else {
      if (sum != f[m]) {
        for (int i = 1; i <= n; ++i) std::cerr << w[i] << ' ';
        std::cerr << '\n';
        for (auto i : vec) std::cerr << a[i] << ' ' << w[i] << '\n';
        exit(0);
      }
    }
    // if (sum == 9) std::cerr << now << '\n';
    // if (sum > mx) mx = sum, cnt = 1;
    // else if (sum == mx) ++cnt;
  }
  // std::cerr << mx << '\n';
  std::cout << qpow(2, n) - cnt << '\n';
}
} // namespace Sub1

void dickdreamer() {
  std::cin >> n >> m;
  for (int i = 1; i <= n; ++i) std::cin >> a[i];
  Sub1::solve();
  // if (m >= n) {
  //   int ans = 0;
  //   for (int i = 0; i <= m - n; ++i) inc(ans, C(n, i));
  //   std::cout << ans << '\n';
  // } else {
  //   std::cout << 0 << '\n';
  // }
}

int32_t main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  std::ios::sync_with_stdio(0), std::cin.tie(0), std::cout.tie(0);
  int T = 1;
  std::cin >> cid >> T;
  prework();
  while (T--) dickdreamer();
  // std::cerr << 1.0 * clock() / CLOCKS_PER_SEC << "s\n";
  return 0;
}