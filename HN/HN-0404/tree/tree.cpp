#include <bits/stdc++.h>

using namespace std;

const int kMaxN = 100005;

int t, n, m, p[kMaxN], v[kMaxN], ans, sum, f[1000][1000], dep[kMaxN];
vector<int> e[kMaxN];

void getval(int x) {
  f[x][v[x]] = 1;
  for (int i : e[x])
    if (i != p[x]) {
      getval(i);
      for (int j = 0; j < n; j++)
        f[x][j] |= f[i][j];
    }
  for (int i = 0; i <= n; i++) {
    if (!f[x][i]) {
      sum += i;
      return;
    }
  }
}

void dfs(int x) {
  if (x > n) {
    sum = 0;
    for (int i = 1; i <= n; i++) 
      for (int j = 0; j < n; j++)
        f[i][j] = 0;
    getval(1);
    ans = max(ans, sum);
    return;
  }
  for (int i = 0; i < n; i++) {
    v[x] = i;
    dfs(x + 1);
  }
}

void solve() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++)
    e[i].clear();
  for (int i = 2; i <= n; i++) {
    cin >> p[i];
    e[p[i]].push_back(i);
  }
  if (m == 2) {
    ans = 0;
    int mx = 0;
    for (int i : e[1]) {
      if (!e[i].size()) {
        ans++;
        mx = max(mx, 2);
      } else {
        ans += e[i].size() + 2;
        mx = max(mx, (int)e[i].size() + 2);
      }
    }
    cout << ans + mx << '\n';
  } else {
    ans = 0;
    dfs(1);
    cout << ans << '\n';
    return;
  }
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  for (cin >> t; t; t--)
    solve();
  return 0;
}
// cute cute zrr