// 似乎是一个树形 DP。可以设 dp[i] 表示以 i 为根的子树的最大价值。 
// 这个东西具有后效性吗？ 

#include <bits/stdc++.h>
#define int long long
const int MAX = 0x3f3f3f3f3f3f3f3f, MIN = 0xc0c0c0c0c0c0c0c0;
const int N = 8000;
int t;
int n, m, par[N];
std::vector<int> g[N];
int a[N];
std::bitset<10> nums[N];
int ans = 0;

void treeDfs(int u) {
//  std::cerr << "OK\n";
  nums[u][a[u]] = true;
  for (auto &v : g[u]) {
    treeDfs(v);
    nums[u] |= nums[v];
  }
}

void solve() {
  int res = 0;
  for (int i = 1; i <= n; i++) {
    nums[i].reset();
  }
  treeDfs(1);
  for (int i = 1; i <= n; i++) {
    int mex = 0;
    for (int j = 0; j <= n; j++) {
      if (!nums[i][j]) {
        break;
      }
      mex = j + 1;
    }
    res += mex;
  }
  ans = std::max(ans, res);
}

void dfs(int curr) {
  if (curr > n) {
    solve();
//    std::cerr << "OK\n";
    return;
  }
  for (int i = 1; i <= n; i++) {
    a[curr] = i;
//    std::cerr << "OK\n";
    dfs(curr + 1);
  }
}

signed main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  std::cin >> t;
  while (t--) {
    ans = 0;
    std::cin >> n >> m;
    for (int i = 1; i <= n; i++) {
      g[i].clear();
    }
    for (int i = 2; i <= n; i++) {
      int p;
      std::cin >> p;
      g[p].push_back(i);
      par[i] = p;
    }
    dfs(1);
    std::cout << ans <<'\n';
  }
  return 0;
}

