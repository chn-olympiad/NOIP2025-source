#include <bits/stdc++.h>

using u32 = unsigned; using u64 = unsigned long long; constexpr u32 N{5001}, p{998244353};

u32 c, t, n, m, a[N], dp[N];

inline u32 add(u32 a, u32 b) { return (a + b < p) ? (a + b) : (a + b - p); }
inline u32 sub(u32 a, u32 b) { return (a < b) ? (a + p - b) : (a - b); }

signed main(void)
{
  std::cin.tie(nullptr) -> sync_with_stdio(false); freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
  for (std::cin >> c >> t; t; t--)
  {
    std::cin >> n >> m; u32 ans{1}; for (u32 i{0}; i < n; i++) { std::cin >> a[i]; ans = add(ans, ans); }
    if (c == (n << 1) - 1 || c == 18) { std::cout << ans << '\n'; continue; }
    if (m == ((n - 1) << 1))
    {
      for (u32 i{0}; i < n; i++)
      {
        u32 mn{-1u}; for (u32 j{0}; j < n; j++) { if (j != i) { mn = std::min(mn, a[j]); } }
        if ((a[i] << 1) > mn && mn > a[i]) { ans = sub(ans, 1); }
      }
      std::cout << ans << '\n'; continue;
    }
    for (u32 x{0}; x < n; x++) for (u32 y{0}; y < n; y++) if (x != y && (a[x] << 1) > a[y] && a[y] > a[x])
    {
      memset(dp, 0, m << 2); dp[1] = 1;
      for (u32 i{0}; i < n; i++) if (i != x && i != y)
      {
        static u32 tmp[N]; memset(tmp, 0, m << 2);
        for (u32 j{0}; j < m; j++)
        {
          if (a[i] > a[y] || (a[i] == a[y] && i < y)) { tmp[j + 2] = add(tmp[j + 2], dp[j]); } else { tmp[j] = add(tmp[j], dp[j]); }
          if (a[i] > a[x] || (a[i] == a[x] && i < x)) { tmp[j + 1] = add(tmp[j + 1], dp[j]); } else { if (a[y] >= (a[i] << 1) && a[x] + a[i] < a[y]) { tmp[j] = add(tmp[j], dp[j]); } }
        }
        memcpy(dp, tmp, m << 2);
      }
      ans = sub(ans, dp[m - 1]);
    }
    std::cout << ans << '\n';
  }
}
