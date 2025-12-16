// g++ -std=c++14 -Wall -O2 -fsanitize=address,undefined -o sale sale.cpp && ./sale
#include <bits/stdc++.h>

#define int int64_t

const int kMaxN = 1e4 + 5, kMod = 998244353;

int cid, n, m;
int a[kMaxN], fac[kMaxN], ifac[kMaxN], pw[kMaxN];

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

void prework(int n = 1e4) {
  fac[0] = pw[0] = 1;
  for (int i = 1; i <= n; ++i) {
    fac[i] = 1ll * fac[i - 1] * i % kMod;
    pw[i] = 2ll * pw[i - 1] % kMod;
  }
  ifac[n] = qpow(fac[n]);
  for (int i = n; i; --i) ifac[i - 1] = 1ll * ifac[i] * i % kMod;
}

namespace Sub1 {
void solve() {
  int ans = 0, mx = 0, cnt = 0;
  std::cerr << n << '\n';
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
        vv1.emplace_back(a[i]);
      } else {
        vv2.emplace_back(a[i]);
      }
    }
    std::sort(vv1.begin(), vv1.end(), std::greater<>());
    std::sort(vv2.begin(), vv2.end(), std::greater<>());
    // if (!vv2.size()) {
    //   ++cnt; continue;
    // }
    // int s = 0;
    // if (vv1.size() >= 2) {
    //   if (vv1.back() + vv1[vv1.size() - 2] < )
    // }
    // if (sum != f[m]) ++cnt;
    if (now == 0 && vv1.size() >= 2 && vv2.size() && vv1.back() + vv1[vv1.size() - 2] < vv2[0] || now == 1 && vv1.size() && vv2.size() && vv1.back() < vv2[0]) {
      ++cnt;
      // std::cerr << "fuck " << vv2[0] << '\n';
      // if (vv2[0] == 335678433) {
      //   for (auto i : vec) std::cerr << "heige " << a[i] << ' ' << w[i] << '\n';
      //   std::cerr << "---------------\n";
      // }
      // exit(0);
      // std::cerr << s << '\n';
    }
    // if (sum == 9) std::cerr << now << '\n';
    // if (sum > mx) mx = sum, cnt = 1;
    // else if (sum == mx) ++cnt;
  }
  // std::cerr << mx << '\n';
  std::cout << qpow(2, n) - cnt << '\n';
  // std::cout << cnt << '\n';
}
} // namespace Sub1

namespace Sub2 {
int id[kMaxN * 2], pos[kMaxN * 2];

int getcnt(std::vector<int> &vec, int l, int r) {
  if (l > r) return 0;
  auto itr = std::lower_bound(vec.begin(), vec.end(), r + 1);
  auto itl = std::lower_bound(vec.begin(), vec.end(), l);
  return itr - itl;
}

void solve() {
  for (int i = 1; i <= 2 * n; ++i) id[i] = i + 1;
  std::sort(id + 1, id + 1 + 2 * n, [&] (int i, int j) {
    int wi = i % 2 + 1, wj = j % 2 + 1;
    i /= 2, j /= 2;
    if (a[i] * wj != a[j] * wi) return a[i] * wj > a[j] * wi;
    else return a[i] > a[j];
  });
  for (int i = 1; i <= 2 * n; ++i) pos[id[i]] = i;
  int ans = 0;
  for (int c = 1; c <= 2 * n; ++c) {
    int p = id[c] / 2, wp = id[c] % 2 + 1;
    if (wp != 2) continue;
    int cnt1 = 0;
    std::vector<int> vec2, vec3;
    int mi = 1e18;
    for (int i = 1; i <= n; ++i) {
      if (i == p) continue;
      if (pos[2 * i + 1] < c) ++cnt1, mi = std::min(mi, a[i]);
      else if (pos[2 * i] < c) vec2.emplace_back(a[i]);
      else vec3.emplace_back(a[i]);
    }
    // std::sort(vec2.begin(), vec2.end());
    // std::sort(vec3.begin(), vec3.end());
    // vec2 不选
    if (cnt1) {
      if (mi < a[p]) {
        // std::cerr << "??? " << p << ' ' << a[p] << '\n';
        inc(ans, 1ll * C(cnt1, m - 1 - cnt1) * pw[getcnt(vec3, 1, a[p] - mi - 1)]);
      }
    }
    // vec2 选
    for (int i = (int)vec2.size() - 1, j = 0; ~i; --i) {
      for (; j < vec3.size() && vec3[j] <= a[p] - vec2[i] - 1; ++j) {}
      int coef = 0;
      coef = C(cnt1 + vec2.size() - i - 1, m - 2 - cnt1);
      // for (int j = 0; j <= vec2.size() - i - 1; ++j)
      //   inc(coef, 1ll * C(cnt1, m - 2 - j - cnt1) * C(vec2.size() - i - 1, j) % kMod);
      if (vec2[i] < a[p]) {
        // inc(ans, 1ll * coef * pw[getcnt(vec3, 1, a[p] - vec2[i] - 1)] % kMod);
        inc(ans, 1ll * coef * pw[j] % kMod);
      }
    }
    // for (auto x : vec2) {
    //   assert(x <= a[p] && x <= mi);
    //   if (x < a[p]) {
    //     inc(ans, 1ll * C(cnt1, m - 2 - cnt1) * pw[getcnt(vec3, 1, a[p] - x - 1)] % kMod);
    //     // std::cerr << "!!! " << p << ' ' << a[p] << ' ' << ans << ' ' << cnt1 << ' ' << m - 2 - cnt1 << '\n';
    //   }
    // }
    // for (int i = 2; i <= vec2.size(); ++i)
    //   inc(ans, 1ll * C(cnt1, m - i - cnt1) * C(vec2.size(), i) % kMod * pw[vec3.size()] % kMod);
  }
  std::cout << sub(pw[n], ans) << '\n';
}
} // namespace Sub2

void dickdreamer() {
  std::cin >> n >> m;
  for (int i = 1; i <= n; ++i) std::cin >> a[i];
  std::sort(a + 1, a + 1 + n);
  // for (int a = 1; a <= 10; ++a) {
  //   for (int b = 1; b <= 10; ++b) {
  //     for (int n = 1; n <= 10; ++n) {
  //       int s = 0;
  //       for (int i = 0; i <= n; ++i) inc(s, 1ll * C(a, i) * C(b, n - i) % kMod);
  //       std::cerr << a << ' ' << b << ' ' << n << ' ' << s << '\n';
  //     }
  //   }
  // }
  // for (int i = 0; i <= 20; ++i)
  //   for (int j = 0; j <= 20; ++j)
  //     if (C(i, j) == 190)
  //       std::cerr << "fuck " << i << ' ' << j << '\n';
  // Sub1::solve();
  Sub2::solve();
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