#include <bits/stdc++.h>
using namespace std;
const int N = 8e3 + 10;
int T, n, m, p[N], sz[N], arr[N], res, ans;
vector<int> son[N];
void dfs(int x) {
  sz[x] = 1;
  for (int y : son[x]) dfs(y), sz[x] += sz[y];
}
bitset<1000> s[1001];
void dfs3(int x) {
  for (int y : son[x]) {
    dfs3(y); s[x] |= s[y];
  }
  s[x].set(arr[x]);
  int now = 0;
  while (s[x][now]) now++;
  res += now;
}
void dfs2(int x) {
  if (x > n) {
    for (int i = 1; i <= n; ++i) s[i].reset();
    res = 0; dfs3(1); ans = max(ans, res);
    return;
  }
  for (int i = 0; i <= n; ++i) arr[x] = i, dfs2(x + 1);
}
void solve() {
  cin >> n >> m; ans = 0;
  for (int i = 2; i <= n; ++i) {
    s[i].reset();
    cin >> p[i]; son[p[i]].push_back(i); sz[i] = 0;
  }
  s[1].reset();
  dfs(1); dfs2(1);
  cout << ans << '\n';
  for (int i = 1; i <= n; ++i) son[i].clear();
}
int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  cin >> T;
  while (T--) solve();
}