#include <bits/stdc++.h>
using ll = long long;
using ull = unsigned long long;

const int maxn = 5e4 + 5;
int n; ll a[maxn];
int q; std::pair<int, int> Q[maxn];
std::vector<ll> v;
ll res[maxn];
std::deque<int> s;

namespace bruteforce {
  bool check() {
    if (1ll * n * n * q <= 450000000ll) return true;
    for (int i = 1; i <= q; ++i) {
      if (Q[i].first != Q[i].second) return false;
    }
    return true;
  }
  void solve() {
    for (int i = 1; i <= q; ++i) {
      for (int k = 1; k <= n; ++k) res[k] = -0x3f3f3f3f3f3f3f3fll;
      for (int l = Q[i].first; l <= Q[i].second; ++l) {
        v.clear();
        v.push_back(0);
        for (int k = 1; k + l - 1 <= n; ++k) {
          v.push_back(a[k + l - 1] - a[k - 1]);
        }
        s.clear();
        for (int k = 1; k <= n; ++k) {
          while (!s.empty() && k - s.front() >= l) s.pop_front();
          if (k + l - 1 <= n) {
            while (!s.empty() && v[s.back()] <= v[k]) s.pop_back();
            s.push_back(k);
          }
          res[k] = std::max(res[k], v[s.front()]);
        }
      }
      ull Res = 0;
      for (ull k = 1; k <= n; ++k) Res ^= (ull)(res[k]) * k;
      std::cout << Res << '\n';
    }
  }
}
namespace bruteforce1 {
  bool check() {
    for (int i = 1; i <= q; ++i) {
      if (Q[i].second > 32) return false;
    }
    return true;
  }
  ll pre[maxn][33];
  void solve() {
    for (int l = 1; l <= 32; ++l) {
      v.clear();
      v.push_back(0);
      for (int k = 1; k + l - 1 <= n; ++k) {
        v.push_back(a[k + l - 1] - a[k - 1]);
      }
      s.clear();
      for (int k = 1; k <= n; ++k) {
        while (!s.empty() && k - s.front() >= l) s.pop_front();
        if (k + l - 1 <= n) {
          while (!s.empty() && v[s.back()] <= v[k]) s.pop_back();
          s.push_back(k);
        }
        pre[k][l] = v[s.front()];
      }
    }
    for (int i = 1; i <= q; ++i) {
      for (int k = 1; k <= n; ++k) res[k] = -0x3f3f3f3f3f3f3f3fll;
      for (int l = Q[i].first; l <= Q[i].second; ++l) {
        for (int k = 1; k <= n; ++k) {
          res[k] = std::max(res[k], pre[k][l]);
        }
      }
      ull Res = 0;
      for (ull k = 1; k <= n; ++k) Res ^= (ull)(res[k]) * k;
      std::cout << Res << '\n';
    }
  }
}

#define S(x) if (x::check()) x::solve(); else
#define fallback bruteforce

int main() {
  std::freopen("query.in", "r", stdin);
  std::freopen("query.out", "w", stdout);

  std::ios::sync_with_stdio(false);
  std::cin.tie(0); std::cout.tie(0);

  std::cin >> n; for (int i = 1; i <= n; ++i) std::cin >> a[i], a[i] += a[i - 1];
  std::cin >> q; for (int i = 1; i <= q; ++i) std::cin >> Q[i].first >> Q[i].second;

  S(bruteforce)
  S(bruteforce1)
  fallback::solve();

  std::cout.flush();
  return 0;
}
