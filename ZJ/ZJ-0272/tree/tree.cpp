#include <bits/stdc++.h>
#define endl '\n'
using i32 = int;
using i64 = long long;
using f64 = double;
using u32 = unsigned int;
using u64 = unsigned long long;
using p32 = std::pair<i32, i32>;
using p64 = std::pair<i64, i64>;
const u32 p = 998244353;
void solve();
int main() {
  std::cin.tie(0)->sync_with_stdio(false);
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  i32 T = 1;
  std::cin >> T;
  while (T--) solve();
}
void solve() {
  i32 n, m;
  std::cin >> n >> m;
  std::vector<std::vector<i32>> g(n + 2);
  std::vector<i32> fa(n + 2, 0);
  for (i32 i = 2; i <= n; i++) {
    std::cin >> fa[i];
    g[i].push_back(fa[i]);
    g[fa[i]].push_back(i);
  }
  std::cout << n + 1 << endl;
}
