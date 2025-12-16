#include <bits/stdc++.h>
template <class T>
void chkmax(T &x, const T &y) {
  if (x < y) x = y;
}
template <class T>
using V = std::vector<T>;
using ll = long long;
int main() {
  std::cin.tie(0)->sync_with_stdio(0);
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  int t;
  std::cin >> t;
  while (t--) {
    int n, m;
    std::cin >> n >> m;
    V<V<int>> g(n + 1);
    for (int i = 2; i <= n; i++) {
      int x;
      std::cin >> x;
      g[x].push_back(i);
    }
    auto merge = [&](V<int> a, V<int> b, V<int> &c) {
      if (c.size() < a.size() + b.size() - 1) c.resize(a.size() + b.size() - 1, -1e9);
      for (int i = 0; i < a.size(); i++)
        for (int j = 0; j < b.size(); j++)
          c[i + j] = std::max(c[i + j], a[i] + b[j]);
    };
    V<int> siz(n + 1);
    auto init = [&](auto &self, int u) -> void {
      siz[u] = 1;
      for (int v : g[u])
        self(self, v), siz[u] += siz[v];
    };
    init(init, 1);
    auto dfs = [&](auto &self, int u) -> std::pair<V<V<int>>, V<int>> {
      V<V<int>> a(1);
      V<int> b;
      b = a[0] = {(int)-1e9, 0};
      for (auto v : g[u]) {
        auto [ta, tb] = self(self, v);
        auto ba = a;
        auto bb = b;
        if (a.size() < ta.size()) a.resize(ta.size());
        for (int i = 0; i < ba.size(); i++) merge(tb, ba[i], a[i]);
        for (int i = 0; i < ta.size(); i++) merge(bb, ta[i], a[i]);
        merge(bb, tb, b);
      }
      a.resize(siz[u] + 1);
      for (int i = 0; i <= siz[u]; i++)
        a[i].resize(siz[u] - i + 1, -1e9);
      for (int i = 0; i < a.size(); i++) {
        for (int j = 1; j < a[i].size(); j++)
          chkmax(a[i + 1][j - 1], a[i][j]);
      }
      b.resize(a[0].size());
      for (int i = 0; i < a.size(); i++)
        for (int j = 0; j < a[i].size(); j++) {
          a[i][j] += i;
          chkmax(b[j], a[i][j]);
        }
      return {a, b};
    };
    auto [a, b] = dfs(dfs, 1);
    std::cout << *std::max_element(b.begin(), b.end()) << '\n';
  }
}