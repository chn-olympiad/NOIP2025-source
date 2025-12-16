// BLuemoon_
#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int kMaxN = 8e3 + 5;

LL T = 1, n, m, f[kMaxN], ans;
vector<int> g[kMaxN];
set<int> s[kMaxN];

void DFS(int u, int fa) {
  s[u].insert(f[u]);
  for (int v : g[u]) {
    if (v != fa) {
      DFS(v, u);
      for (int k : s[v]) {
        s[u].insert(k);
      }
    }
  }
}
void S(int x, LL ret = 0) {
  if (x > n) {
    for (int i = 1; i <= n; i++) {
      s[i].clear();
    }
    DFS(1, 0);
    for (int i = 1; i <= n; i++) {
      for (int j = 0; j <= n + 1; j++) {
        if (!s[i].count(j)) {
          ret += j;
          break;
        }
      }
    }
    ans = max(ans, ret);
    return;
  }
  for (int i = 0; i <= n; i++) {
    f[x] = i, S(x + 1);
  }
}

int main() {
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  freopen("tree.in", "r", stdin), freopen("tree.out", "w", stdout);
  for (cin >> T; T; T--, ans = 0) {
    cin >> n >> m;
    for (int i = 2, p; i <= n; i++) {
      cin >> p, g[i].push_back(p), g[p].push_back(i);
    }
    S(1), cout << ans << '\n';
    for (int i = 1; i <= n; i++) {
      g[i].clear();
    }
  }
  return 0;
}
/*
g++ tree.cpp -O2 -std=c++14 -static -o tree && ./tree
*/