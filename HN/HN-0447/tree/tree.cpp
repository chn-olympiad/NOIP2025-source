#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int kMaxN = 8080;

int n, m, ans, p[kMaxN], s[kMaxN], lf[kMaxN];
vector<int> e[kMaxN];

void Dfs(int x, int fa) {
  for (auto i : e[x]) {
    if (i != fa) {
      Dfs(i, x);
    }
  }
  s[fa] = max(s[fa], s[x] + 1);
  if (e[x].size() > 1) {
    ans += s[x] + 1;
  }
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int t;
  for (cin >> t; t; -- t) {
    cin >> n >> m, ans = 0;
    fill(s + 1, s + n + 1, 0);
    fill(lf + 1, lf + n + 1, 0);
    for (int i = 2; i <= n; ++ i) {
      cin >> p[i];
      e[p[i]].push_back(i);
      e[i].push_back(p[i]);
    }
    for (int i = 2; i <= n; ++ i) {
      if (e[i].size() == 1) {
        if (!lf[p[i]]) {
          ++ ans;
        }
        s[i] = lf[p[i]] ++;
      }
    }
    Dfs(1, 0);
    cout << ans << '\n';
    for (int i = 1; i <= n; ++ i) {
      e[i].clear();
    }
  }
  return 0;
}
