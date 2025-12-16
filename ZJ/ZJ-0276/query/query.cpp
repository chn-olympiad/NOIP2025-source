#include <bits/stdc++.h>

using u32 = unsigned; using i64 = long long; using u64 = unsigned long long; constexpr u32 N{50005}, Lg{16}, Q{1024};

u32 n, q, L, R, lg[N]; i64 a[N], st[Lg][N], *s{st[0]};

inline i64 query(u32 l, u32 r) { u32 k{lg[r - l + 1]}; return std::max(st[k][l], st[k][r - (1 << k) + 1]); }

signed main(void)
{
  std::cin.tie(nullptr) -> sync_with_stdio(false); freopen("query.in", "r", stdin); freopen("query.out", "w", stdout);
  std::cin >> n; lg[0] = -1u; for (u32 i{1}; i <= n; i++) { std::cin >> a[i]; s[i] = s[i - 1] + a[i]; lg[i] = lg[i >> 1] + 1; }
  for (u32 k{1}; (1u << k) <= n; k++) { for (u32 i{1}; i + (1u << k) - 1 <= n; i++) { st[k][i] = std::max(st[k - 1][i], st[k - 1][i + (1 << (k - 1))]); } }
  for (std::cin >> q; q; q--)
  {
    std::cin >> L >> R; u64 ans{0};
    for (u32 i{1}; i <= n; i++)
    {
      i64 mx{LONG_LONG_MIN};
      for (u32 j{i}; j && i - j + 1 <= R; j--) { if (j + L - 1 <= n) { mx = std::max(mx, query(std::max(i, j + L - 1), std::min(j + R - 1, n)) - s[j - 1]); } }
      ans ^= mx * i;
    }
    std::cout << ans << '\n';
  }
}
