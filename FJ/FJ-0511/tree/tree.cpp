#include <bits/stdc++.h>

using namespace std;

constexpr int N = 8e3 + 10;
int n, m, mx, w[N], dep[N];
bool st[N];
vector<int> G[N];

void dfs(int u) {
  st[w[u]] = true;
  
  for (auto v : G[u]) dfs(v);
}

//void dp(int u) {
//  for (auto v : G[u]) {
//    dep[v] = dep[u] + 1;
//    
//    dfs(v);
//  }
//}

void F(int idx) {
  if (idx == n + 1) {
//    for (int i = 1; i <= n; i++) cerr << w[i] << " \n"[i == n];
    
    int res = 0;
    for (int i = 1; i <= n; i++) {
      fill_n(st, n, 0);
      dfs(i);
      
      for (int k = 0;; k++) {
        if (!st[k]) {
          res += k;
          break;
        }
      }
    }
    
    mx = max(mx, res);
    return;
  }
  
  for (int i = 0; i < n; i++) {
    w[idx] = i;
    F(idx + 1);
  }
}

signed main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  
  cin.tie(nullptr)->sync_with_stdio(false);
  
  int T;
  cin >> T;
  
  while (T--) {
    cin >> n >> m;
    
    fill_n(G + 1, n, vector<int>());
    for (int i = 2; i <= n; i++) {
      int fat;
      cin >> fat;
      
      G[fat].emplace_back(i);
    }
    
    mx = 0;
    F(1);
    
    cout << mx << '\n';
  }
}

