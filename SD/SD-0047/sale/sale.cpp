#include <algorithm>
#include <array>
#include <iostream>
#include <map>
#include <set>
#include <vector>

using ll = long long;
using vi = std::vector<int>;
using vl = std::vector<ll>;
using pll = std::pair<ll, ll>;

constexpr int mod = 998244353;

struct mint {
  int x;

  mint() : x(0) { }
  mint(int y) {
    x = y % mod;
    if (x < 0) x += mod;
  }

  mint(ll y) {
    x = y % mod;
    if (x < 0) x += mod;
  }

  mint pow(ll t) {
    mint ret = 1;
    mint p = x;
    while (t != 0) {
      if ((t & 1) != 0) ret = ret * p;
      p = p * p;
      t >>= 1;
    }
    return ret;
  }

  mint inv() { return pow(mod - 2); }

  mint operator+(mint y) { return x + y.x >= mod ? x + y.x - mod : x + y.x; }
  mint operator-(mint y) { return x - y.x < 0 ? x - y.x + mod : x - y.x; }
  mint operator*(mint y) { return ll(x) * y.x; }
};

using vm = std::vector<mint>;

struct binom_t {
  vm _fact;
  vm _ifac;
  vm _pw2;

  binom_t() {
    _fact.push_back(1);
    _ifac.push_back(1);
    _pw2.push_back(1);
  }

  void expand(int x) {
    while (x >= _fact.size()) {
      _fact.push_back(_fact.back() * int(_fact.size()));
      _ifac.push_back(_fact.back().inv());
      _pw2.push_back(_pw2.back() * 2);
    }
  }

  mint fact(int x) {
    expand(x);
    return _fact[x];
  }

  mint ifac(int x) {
    expand(x);
    return _ifac[x];
  }

  mint pw2(int x) {
    expand(x);
    return _pw2[x];
  }

  mint operator()(int x, int y) {
    if (y < 0 || x < y) return 0;
    return fact(x) * ifac(y) * ifac(x - y);
  }
} binom;

void brute(int n, int m, vi a) {
  mint t1 = binom.pw2(n);
  for (int msk = 0; msk < (1 << n); msk++) {
    int now = m;
    std::vector<pll> t;
    for (int i = 0; i < n; i++) {
      if ((msk >> i & 1) == 0) t.emplace_back(a[i] * 2, 1);
      else t.emplace_back(a[i], 2);
    }
    std::vector<std::vector<ll>> f(n, vl(m + 1, -1e18));
    stable_sort(t.rbegin(), t.rend());
    ll tar = 0;
    f[0][0] = 0;
    if (t[0].second <= m) f[0][t[0].second] = t[0].first / (3 - t[0].second);
    for (int i = 1; i < n; i++) {
      for (int j = 0; j <= m; j++) {
        f[i][j] = std::max(f[i][j], f[i - 1][j]);
        if (t[i].second <= j)
          f[i][j] = std::max(f[i][j], f[i - 1][j - t[i].second] + t[i].first / (3 - t[i].second));
      }
    }
    ll mx = 0;
    for (int j = 0; j <= m; j++) mx = std::max(mx, f[n - 1][j]);
    for (int i = 0; i < n; i++) {
      if (now >= t[i].second) {
        tar += t[i].first / (3 - t[i].second);
        now -= t[i].second;
      }
    }
    if (tar != mx) {
      //for (auto i : t) std::cout << i.first / (3 - i.second) << " " << i.second << "\n";
      //std::cout << "----------\n";
      // std::cout << msk << "\n";
      t1 = t1 - 1;
    }
  }
  std::cout << t1.x << "\n";
}

void Advotya() {
  int n; std::cin >> n;
  int m; std::cin >> m;
  vi a(n);
  for (auto& i : a) std::cin >> i;
  stable_sort(a.rbegin(), a.rend());
  if (n <= 10) return brute(n, m, a);
  mint tar = binom.pw2(n);
  std::cout << tar.x << "\n";
  /*
  if (m == 2) {
    for (int i = 1; i + 1 < n; i++) {
      int last = -1;
      for (int j = i + 1; j < n; j++) {
        // if (a[i] + a[j] > a[0]) last = j;
        if (a[i] + a[j] > a[0]) {
          tar = tar - binom.pw2(n - j - 1);
        }
      }
      // if (a[i] + a[i + 1] <= a[0]) continue;
      // tar = tar - (binom.pw2(last - i) - 1) * binom.pw2(n - last - 1);
    }
    std::cout << tar.x << "\n";
    return;
  } else */
  /*
  //std::cout << t1.x << "\n";
  mint tot = binom.pw2(n);
  a.push_back(0);
  for (int i = 0; i + 1 < n; i++) {
    for (int k = i + 1; k <= n; k++) {
      // if (2 * a[k] <= a[i + 1]) continue;
      mint n1 = 0;
      int t = 0;
      int d = 0;
      int eq = 0;
      int s = 0;
      for (int j = 0; j < i; j++) {
        if (a[j] >= 2 * a[i]) t++;
        else if (a[j] == a[i] + a[k]) d++;
        else if (a[j] > a[i] + a[k]) d++;
        else s++;
      }
      for (int j = 0; j <= t; j++) {
        for (int p = 0; p < d; p++) {
          for (int q = 0; q <= s; q++) {
            int cm = m - t - j - p - q - 2;
            if (cm < 0) continue;
            // if (cm < (d - p) * 2)
            mint k1 = binom(t, j);
            k1 = k1 * binom(d, p);
            k1 = k1 * binom(s, cm);
            n1 = n1 + k1;
          }
        }
      }
      //std::cout << i << " " << k << " " << n1.x << "\n";
      n1 = n1 * binom.pw2(eq + std::max(0, n - k - 1));
      tot = tot - n1;
    }
  }
  std::cout << tot.x << "\n";
  */
  /*  for (int i = 0; i < n; i++) {
    mint n1 = 0;
    int t = 0;
    int d = 0;
    int eq = 0;
    int s = 0;
    for (int j = 0; j < i; j++) {
      if (a[j] >= 2 * a[i]) t++;
      else s++;
    }
    for (int j = 0; j <= t; j++) {
      int cm = m - t - j - 2;
      if (cm < 0) continue;
      mint k1 = binom(t, j);
      k1 = k1 * binom(s, cm);
      if (s <= cm) continue;
      std::cout << i << " " << j << " " << s << " " << cm << " " << binom(s, cm).x << "\n";
      n1 = n1 + k1;
    }
    std::cout << n1.x << "\n";
    tot = tot - n1;
  }
  */
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  int c; std::cin >> c;
  int t; std::cin >> t;
  while (t--) Advotya();
  return 0;
}

/*
5 2
478470630 
339731517
339731517
239235315 
100496202
!noip@Nov29,2025:dream
*/

