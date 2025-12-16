#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int MAXN = 8005;

int __T, n, m, p[MAXN], sz[MAXN];
ll ans;
vector<int> e[MAXN];

void dfs(int u) {
  sz[u] = 1;
  for(int v : e[u]) {
    dfs(v);
    sz[u] += sz[v];
  }
  ans += sz[u];
}

void Solve() {
  cin >> n >> m;
  for(int i = 1; i <= n; ++i) {
    e[i].clear();
  }
  for(int i = 2; i <= n; ++i) {
    cin >> p[i];
    e[p[i]].emplace_back(i);
  }
  ans = 0;
  dfs(1);
  cout << ans << "\n";
}

int main() {
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  for(cin >> __T; __T--; Solve()) {
  }
  return 0;
}
