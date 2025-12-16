#include <bits/stdc++.h>
using namespace std;

int t, n, m, p, dp[13][1 << 13], tmp[1 << 13];
vector<int> ch[13];

int mex(int x) {
  for(int i = 0; i < n; i++) if(!((x >> i) & 1)) return i;
  return n;
}

void clear() {
  for(int i = 0; i < (1 << n); i++) tmp[i] = -100000000;
}

void DFS(int x) {
  for(int i = 0; i < (1 << n); i++) dp[x][i] = -100000000;
  dp[x][0] = 0;
  for(auto i : ch[x]) {
    DFS(i);
    clear();
    for(int j = 0; j < (1 << n); j++) {
      for(int k = 0; k < (1 << n); k++) tmp[j | k] = max(tmp[j | k], dp[x][j] + dp[i][k]);
    }
    for(int j = 0; j < (1 << n); j++) dp[x][j] = tmp[j];
  }
  clear();
  for(int i = 0; i < n; i++) {
    for(int j = 0; j < (1 << n); j++) tmp[j | (1 << i)] = max(tmp[j | (1 << i)], dp[x][j]);
  }
  for(int j = 0; j < (1 << n); j++) dp[x][j] = tmp[j] + mex(j);
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  for(cin >> t; t--; ) {
    cin >> n >> m;
    for(int i = 1; i < n; i++) {
      cin >> p;
      ch[p - 1].push_back(i);
    }
    DFS(0);
    int ans = 0;
    for(int i = 0; i < (1 << n); i++) ans = max(ans, dp[0][i]);
    cout << ans << '\n';
    for(int i = 0; i < n; i++) ch[i].clear();
  }
  return 0;
}
