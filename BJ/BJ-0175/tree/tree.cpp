#include <bits/stdc++.h>
using namespace std;
int n, m, a[20], sz[20], st[20], ans;
vector<int> e[20];
void init(int u) {
  sz[u] = 1;
  for (auto v : e[u]) {
    init(v);
    sz[u] += sz[v];
  }
}
int calc(int u) {
  st[u] = (1 << n) - 1;
  st[u] ^= (1 << a[u]);
  int res = 0;
  for (auto v : e[u]) {
    res += calc(v);
    st[u] &= st[v];
  }
  return res + __lg(st[u] & -st[u]);
}
void dfs(int u) {
  if (u > n) {
    ans = max(ans, calc(1));
    return;
  }
  for (int i = 0; i < n; i++) {
    a[u] = i;
    dfs(u + 1);
  }
}
int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  int T; cin >> T;
  while (T--) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
      e[i].clear();
      a[i] = st[i] = sz[i] = 0;
    }
    for (int i = 2; i <= n; i++) {
      int fa; cin >> fa;
      e[fa].push_back(i);
    }
    init(1);
    dfs(1);
    cout << ans << '\n';
  }
  return 0;
}