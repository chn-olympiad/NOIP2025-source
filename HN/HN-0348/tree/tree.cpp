#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 8e3 + 5;

int t, n, m, ans, sum, x[N], cnt[10][N];

vector<int> g[N];

void dfs1(int u) {
  cnt[u][x[u]]++;
  for (auto v : g[u]) {
    dfs1(v);
    for (int i = 0; i <= n; i++) {
      cnt[u][i] += cnt[v][i];
    }
  }
  for (int i = 0; i <= n; i++) {
    if (!cnt[u][i]) {
      sum += i;
      break;
    }
  }
}

void check() {
  sum = 0;
  for (int i = 1; i <= n; i++) {
    for (int j = 0; j <= n; j++) {
      cnt[i][j] = 0;
    }
  }
  dfs1(1);
  ans = max(ans, sum);
}

void dfs(int cnt) {
  if (cnt == n + 1) {
    check();
    return ;
  }
  for (int i = 0; i <= n; i++) {
    x[cnt] = i;
    dfs(cnt + 1);
  }
}

void Solve1() {
  ans = 0;
  for (int i = 1; i <= n; i++) {
    g[i].clear();
  }
  for (int i = 2, x; i <= n; i++) {
    cin >> x;
    g[x].push_back(i);
  }
  dfs(1);
}

signed main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0);
  //sum = 0;
  //n = 5;
  //x[1] = x[2] = x[3] = x[4] = 0;
  //x[5] = 4;
  //g[1].push_back(2);
  //g[1].push_back(3);
  //g[2].push_back(4);
  //g[2].push_back(5);
  //dfs1(1);
  //cout << sum << "\n";
  cin >> t;
  while (t--) {
    cin >> n >> m;
    if (n <= 7) {
      Solve1();
      cout << ans << "\n";
    }
    else if (m == 1) {
      cout << n + 1 << "\n";
    }
    else if (m == 2) {
      cout << "ggbro" << "\n";
    }
  }
  return 0;
}
