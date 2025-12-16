#include <bits/stdc++.h>
#define endl '\n'
using i32 = int;
using i64 = long long;
using f64 = double;
using u32 = unsigned int;
using u64 = unsigned long long;
using p32 = std::pair<i32, i32>;
using p64 = std::pair<i64, i64>;
using i128 = __int128;
void solve();
int main() {
  std::cin.tie(0)->sync_with_stdio(false);
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  i32 T = 1;
  // std::cin >> T;
  while (T--) solve();
}
const i32 N = 5e4 + 5;
i64 a[N];
i32 n, q;
void solve() {
	std::cin >> n;
  for (i32 i = 1; i <= n; i++) std::cin >> a[i];
  for (i32 i = 1; i <= n; i++) a[i] += a[i - 1];
  std::cin >> q;
  for (i32 i = 1; i <= q; i++) {
    i32 l, r;
    std::cin >> l >> r;
    u64 ans = 0;
    for (i32 i = 1; i <= n; i++) {
      i64 mx = -2e18;
      for (i32 L = l; L <= r; L++) {
        for (i32 j = std::max(i - L + 1, 1); j <= i and j + L - 1 <= n; j++) {
          mx = std::max(a[j + L - 1] - a[j - 1], mx);
        }
      }
      ans ^= (u64)((i128)mx * i < 0 ? (i128(1) << 64) + (i128)mx * i : (i128)mx * i);
    }
    std::cout << ans << endl;
  }
}
// g++ -O2 -std=c++14 -static -o query query.cpp
