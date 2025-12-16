#include <bits/stdc++.h>
#define ALL(v) begin(v), end(v)
#define PAR(v, l, r) v.data() + l, v.data() + r

using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;

const int N = 5E4 + 5;

int n, q;
std::array<int, N> a;
std::array<i64, N> s;
std::array<std::array<i64, N>, 20> mn;
i64 Min(int l, int r) {
  if (l > r) return 1E18;
  int k = std::__lg(r - l + 1);
  return std::min(mn[k][l], mn[k][r - (1 << k) + 1]);
}

int hd, tl;
std::array<int, N> dq;
std::array<i64, N> val;
std::array<std::array<i64, N>, 33> ans;

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  std::cin >> n;
  for (int i = 1; i <= n; ++i) std::cin >> a[i];
  for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
  mn[0] = s;
  for (int i = 1; i < 20; ++i)
    for (int j = 0; j + (1 << i) - 1 <= n; ++j)
      mn[i][j] = std::min(mn[i - 1][j], mn[i - 1][j + (1 << (i - 1))]);

  for (int x = 1; x <= 32; ++x) {
    for (int i = x; i <= n; ++i) val[i] = s[i] - s[i - x];
    hd = 1, tl = 0;
    for (int i = 1; i <= n; ++i) {
      if (i + x - 1 <= n) {
        while (hd <= tl && val[dq[tl]] < val[i + x - 1]) --tl;
        dq[++tl] = i + x - 1;
      }
      while (hd <= tl && dq[hd] < i) ++hd;
      ans[x][i] = val[dq[hd]];
    } 
  }

  std::cin >> q;
  for (int l, r, t = 0; t < q; ++t) {
    std::cin >> l >> r;
    if (l == r) {
      for (int i = l; i <= n; ++i) val[i] = s[i] - s[i - l];
      hd = 1, tl = 0;
      u64 ans = 0;
      for (int i = 1; i <= n; ++i) {
        if (i + l - 1 <= n) {
          while (hd <= tl && val[dq[tl]] < val[i + l - 1]) --tl;
          dq[++tl] = i + l - 1;
        }
        while (hd <= tl && dq[hd] < i) ++hd;
        ans ^= u64(i) * val[dq[hd]];
      }
      std::cout << ans << '\n';
      continue;
    }
    if (n <= 3000 && q <= 50) {
      u64 ans = 0;
      for (int i = 1; i <= n; ++i) {
        i64 max = -1E18;
        for (int j = i; j <= std::min(n, i + r - 1); ++j)
          max = std::max(max, s[j] - Min(std::max(0, j - r), std::min(i - 1, j - l)));
        ans ^= u64(i) * max;
      }
      std::cout << ans << '\n';
      continue;
    }
    if (r <= 32) {
      u64 out = 0;
      for (int i = 1; i <= n; ++i) {
        i64 cur = ans[l][i];
        for (int j = l + 1; j <= r; ++j) cur = std::max(cur, ans[j][i]);
        out ^= u64(i) * cur;
      }
      std::cout << out << '\n';
    }
  }

  return 0;
}