#include <bits/stdc++.h>

using u32 = unsigned; using u64 = unsigned long long; constexpr u32 N{100001};

u32 n; u64 m, s[N], ans; struct candy { u32 x, y; } c[N];

signed main(void)
{
  std::cin.tie(nullptr) -> sync_with_stdio(false); freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
  std::cin >> n >> m; for (u32 i{0}; i < n; i++) { std::cin >> c[i].x >> c[i].y; } std::sort(c, c + n, [&](candy &a, candy &b) -> bool { return a.x < b.x; });
  s[0] = c[0].x; for (u32 i{1}; i < n; i++) { s[i] = s[i - 1] + c[i].x; } u32 mn{-1u}; for (u32 i{0}; i < n; i++) { mn = std::min(mn, c[i].x + c[i].y); }
  ans = ((m / mn) << 1); for (u32 i{0}; s[i] <= m && i < n; i++) { ans = std::max(ans, i + 1 + (((m - s[i]) / mn) << 1)); } std::cout << ans; return 0;
}
