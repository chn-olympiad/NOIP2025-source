#include <iostream>
#include <vector>
// #include<map>
// #include<algorithm>
using namespace std;
using ll = long long;
using pp = pair<int, int>;

namespace sol {
const int mxn = 8e3 + 3;
int n, m;
vector<int> a[mxn];
int b[mxn];
void input() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++)
    a[i].clear();
  for (int p, i = 2; i <= n; i++) {
    cin >> p;
    a[p].push_back(i);
  }
}
ll ans;
void dfs(int u) {
  int cnt = 0;
  for (int v : a[u])
    if (!a[v].size()) {
      if (!cnt)
        ans++;
      b[v] = cnt++;
    }

  for (int v : a[u])
    if (a[v].size()) {
      dfs(v);
      cnt = max(cnt, b[v] + 1);
    }
  b[u] = cnt;
  // cout << u << ' ' << b[u] << '\n';
  ans += cnt + 1;
}
void solve() {
  ans = 0;
  dfs(1);
  cout << ans << '\n';
}
void main() {
  int t;
  cin >> t;
  while (t--) {
    input();
    solve();
  }
}
} // namespace sol

int main() {
  cin.tie(nullptr);
  cout.tie(nullptr);
  ios_base::sync_with_stdio(false);
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  sol::main();
  return 0;
}

// !noip@Nov29,2025:dream