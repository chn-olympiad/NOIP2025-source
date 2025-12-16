#include <bits/stdc++.h>

using namespace std;

const int kMaxN = 21, kMaxS = 1 << 21, kInf = 1e9;

int s[kMaxN], f[kMaxN][kMaxS], F[kMaxS], t, n, m;
vector<int> g[kMaxN], v[kMaxN + 5];

void Dfs(int u) {
  s[u] = 1;
  for (int i = 0; i <= n; i++) {
    f[u][1 << i] = 0;
  }
  for (int i : g[u]) {
    Dfs(i);
    for (int j : v[s[u]]) {
      for (int k : v[s[i]]) {
        F[j | k] = max(F[j | k], f[u][j] + f[i][k]);
      }
    }
    s[u] += s[i];
    for (int j : v[s[u]]) {
      f[u][j] = F[j], F[j] = -kInf;
    }
  }
  for (int i : v[s[u]]) {
    int ans = 0;
    for (int j = 0; j <= n; j++) {
      if (!(i & (1 << j))) {
        ans = j;
        break;
      }
    }
    f[u][i] += ans;
  }
}

void Calc() {
  cin >> n >> m;
  for (int i = 0; i <= n; i++) {
    for (int j = 0; j < 1 << n + 1; j++) {
      f[i][j] = F[j] = -kInf;
    }
  }
  for (int i = 2, x; i <= n; i++) {
    cin >> x;
    g[x].push_back(i);
  }
  Dfs(1);
  int ans = 0;
  for (int i = 0; i < 1 << n + 1; i++) {
    ans = max(ans, f[1][i]);
  }
  cout << ans << "\n";
}

void Init() {
  for (int i = 1; i <= n; i++) {
    g[i].clear();
  }
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
  for (int i = 0; i < kMaxS; i++) {
    int c = 0;
    for (int j = 0; j < kMaxN; j++) {
      c += bool(i & (1 << j));
    }
    for (int j = c; j < kMaxN + 1; j++) {
      v[j].push_back(i);
    }
  }
  for (cin >> t; t; t--) {
    Calc();
    Init();
  }
  return 0;
}