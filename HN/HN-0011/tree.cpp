#include <bits/stdc++.h>
using namespace std;

#define rep(i, a, b) for (int i = (a); i <= (b); ++i)
#define sz(x) (int)(x).size()
using ll = long long;

const int kN = 8010;
int n, m;
vector<int> adj[kN];

vector<vector<int>> dfs(int u) {
  vector<vector<int>> sum(m + 1, vector<int>(m + 1)),
                      ma(m + 1, vector<int>(m + 1));
  rep (i, 0, m)
    rep (j, 0, m) sum[i][j] = max(i, j) + 1;
  for (int v : adj[u]) {
    vector<vector<int>> res = dfs(v);
    rep (i, 0, m - 1)
      rep (j, 0, m) {
        sum[i][j] += res[0][max(j, i)];
        ma[i][j] = max(ma[i][j], res[i + 1][j] - res[0][max(j, i)]);
      }
  }
  rep (i, 0, m)
    rep (j, 0, m) sum[i][j] += ma[i][j];
  return sum;
}

void proc() {
  cin >> n >> m;
  rep (i, 1, n) adj[i].clear();
  rep (i, 2, n) {
    int j;
    cin >> j;
    adj[j].push_back(i);
  }
  vector<vector<int>> ans = dfs(1);
  cout << ans[0][0] << "\n";
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  int t;
  cin >> t;
  while (t--) proc();
}