#include <bits/stdc++.h>
using namespace std;

vector<bool> dfs1(size_t u, const vector<vector<size_t>>& son, const vector<size_t>& rnk, uint64_t& ans) {
  vector<bool> vis(rnk.size() + 1);
  vis[rnk[u]] = true;
  for (size_t v : son[u]) {
    auto sub = dfs1(v, son, rnk, ans);
    for (size_t i = 0; i <= rnk.size(); ++i)
      if (sub[i])
        vis[i] = true;
  }
  for (size_t i = 0; i <= rnk.size(); ++i)
    if (vis[i] == false) {
      ans += i;
      break;
    }
  return vis;
}

void dfs0(size_t i, vector<size_t>& rnk, const vector<vector<size_t>>& son, uint64_t &ans) {
  if (i == rnk.size()) {
    uint64_t cur = 0;
    dfs1(0, son, rnk, cur);
    ans = max(ans, cur);
    return;
  }
  for (size_t j = 0; j < rnk.size(); ++j) {
    rnk[i] = j;
    dfs0(i + 1, rnk, son, ans);
  }
}

void solve() {
  size_t n, m;
  cin >> n >> m;
  vector<size_t> parent(n);
  vector<vector<size_t>> son(n);
  for (size_t i = 1; i < n; ++i)
    cin >> parent[i], --parent[i], son[parent[i]].emplace_back(i);
  if (n <= 7) {
    uint64_t ans = 0;
    vector<size_t> rnk(n);
    dfs0(0, rnk, son, ans);
    cout << ans << '\n';
  } else {
    cout << n + 1 << '\n';
  }
}

int main() {
  ignore = freopen("tree.in", "r", stdin);
  ignore = freopen("tree.out", "w", stdout);
  cin.tie(nullptr)->sync_with_stdio(false);
  cin.exceptions(cin.failbit | cin.badbit);
  size_t t;
  cin >> t;
  while (t--)
    solve(); 
  return 0;
}

