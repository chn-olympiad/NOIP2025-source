#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;

constexpr i64 inf = 1E18;

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int n;
  std::cin >> n;

  std::vector<int> a(n);
  for (int i = 0; i < n; i++) {
    std::cin >> a[i];
  }

  std::vector<i64> s(n + 1);
  for (int i = 0; i < n; i++) {
    s[i + 1] = s[i] + a[i];
  }

  int Q;
  std::cin >> Q;

  std::vector<int> q(n);
  std::vector<i64> cur(n);
  std::vector<i64> ans(n, -inf);
  while (Q--) {
    int L, R;
    std::cin >> L >> R;

    auto solve = [&](auto self, int l, int r) -> void {
      if (r - l + 1 < L) {
        return;
      }
      if (l == r) {
        if (L == 1) {
          ans[l] = std::max<i64>(ans[l], a[l]);
        }
        return;
      }
      int m = (l + r) / 2;
      self(self, l, m);
      self(self, m + 1, r);
      {
        int h = 0, t = -1;
        for (int i = std::min(r + 1, m + 1 + R); i >= m + 1 + L; i--) {
          while (h <= t && s[q[t]] < s[i]) {
            t--;
          }
          q[++t] = i;
        }
        for (int i = m; i >= l; i--) {
          if (h <= t && q[h] - i > R) {
            h++;
          }
          if (i + L >= m + 2 && i + L <= r + 1) {
            while (h <= t && s[q[t]] < s[i + L]) {
              t--;
            }
            q[++t] = i + L;
          }
          if (h <= t) {
            cur[i] = s[q[h]] - s[i];
          } else {
            cur[i] = -inf;
          }
        }
        i64 mx = -inf;
        for (int i = l; i <= m; i++) {
          mx = std::max(mx, cur[i]);
          ans[i] = std::max(ans[i], mx);
        }
      }
      {
        int h = 0, t = -1;
        for (int i = std::max(l, m + 1 - R); i <= m + 1 - L; i++) {
          while (h <= t && s[q[t]] > s[i]) {
            t--;
          }
          q[++t] = i;
        }
        for (int i = m + 2; i <= r + 1; i++) {
          if (h <= t && i - q[h] > R) {
            h++;
          }
          if (i - L >= l && i - L <= m) {
            while (h <= t && s[q[t]] > s[i - L]) {
              t--;
            }
            q[++t] = i - L;
          }
          if (h <= t) {
            cur[i - 1] = s[i] - s[q[h]];
          } else {
            cur[i - 1] = -inf;
          }
        }
        i64 mx = -inf;
        for (int i = r; i >= m + 1; i--) {
          mx = std::max(mx, cur[i]);
          ans[i] = std::max(ans[i], mx);
        }
      }
    };
    solve(solve, 0, n - 1);

    u64 res = 0;
    for (int i = 0; i < n; i++) {
      res ^= 1ULL * (i + 1) * ans[i];
      ans[i] = -inf;
    }
    std::cout << res << "\n";
  }

  return 0;
}