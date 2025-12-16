#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;

constexpr u32 P = 998244353;

void inc(u32 &a, u32 b) {
  a += b;
  if (a >= P) {
    a -= P;
  }
}

u32 qmi(u32 a, int k) {
  u32 ans = 1;
  for ( ; k; k /= 2, a = 1ULL * a * a % P) {
    if (k % 2) {
      ans = 1ULL * ans * a % P;
    }
  }
  return ans;
}

void solve() {
  int n, m;
  std::cin >> n >> m;

  std::vector<int> a(n);
  for (int i = 0; i < n; i++) {
    std::cin >> a[i];
  }
  std::sort(a.begin(), a.end(), std::greater<int>());

  std::vector<u32> pw(n + 1), fac(n + 1), invfac(n + 1);
  fac[0] = pw[0] = 1;
  for (int i = 1; i <= n; i++) {
    pw[i] = pw[i - 1] * 2 % P;
    fac[i] = 1ULL * fac[i - 1] * i % P;
  }
  invfac[n] = qmi(fac[n], P - 2);
  for (int i = n; i > 0; i--) {
    invfac[i - 1] = 1ULL * invfac[i] * i % P;
  }

  auto binom = [&](int n, int m) -> u32 {
    if (n < m || m < 0) {
      return 0;
    }
    return 1ULL * fac[n] * invfac[m] % P * invfac[n - m] % P;
  };

  u32 ans = 0;
  for (int i = 0; i < n; i++) {
    for (int j = i - 1, l = n - 1; j >= 0; j--) {
      while (a[l] < a[j] - a[i]) {
        l--;
      }
      if (a[j] > a[i] && a[i] * 2 > a[j]) {
        int x = i - j - 1;
        inc(ans, 1ULL * binom(x + j, m - 2 - j) * pw[n - 1 - l] % P);
        // for (int k = 0; k <= x; k++) {
        //   inc(ans, 1ULL * binom(x, k) * pw[n - 1 - l] % P * binom(j, m - 2 - k - j) % P);
        // }
      }
    }
  }
  ans = P - ans;
  inc(ans, pw[n]);
  std::cout << ans << "\n";
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int c, t;
  std::cin >> c >> t;

  while (t--) {
    solve();
  }

  return 0;
}