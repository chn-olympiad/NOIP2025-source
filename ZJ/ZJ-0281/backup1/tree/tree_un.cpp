#include <bits/stdc++.h>

using namespace std;
using i64 = long long;

constexpr int N = 8003;

int n, m, p[N], c[N];
vector <int> e[N];

namespace solve7 {
i64 tmp, ans = 0;

bitset <8> dfs(int u) {
  bitset <8> now;
  for (auto v : e[u])
    now |= dfs(v);
  now[c[u]] = 1;
  for (int i = 0; i <= n; i ++) {
    if (!now[i]) {
      tmp += i;
      break;
    }
  }
  return now;
};

void bf(int s) {
  if (s == n + 1) {
    tmp = 0;
    dfs (1);
    ans = max(ans, tmp);
    // for (int i = 1; i <= n; i ++)
    //   cout << c[i] << ' ';
    // cout << '\n';
    return ;
  }
  for (int i = 0; i < n; i ++) {
    c[s] = i;
    bf(s + 1);
  }
};
}

// namespace solve13 {
// i64 tmp, ans = 0;

// bitset <8> dfs(int u) {
//   bitset <8> now;
//   for (auto v : e[u])
//     now |= dfs(v);
//   now[c[u]] = 1;
//   for (int i = 0; i <= n; i ++) {
//     if (!now[i]) {
//       tmp += i;
//       break;
//     }
//   }
//   return now;
// };

// void bf() {
//   vector <int> buc;
//   for (int i = 1; i <= n; i ++) {
//     if (e[i].size() == 0) buc.push_back(i);
//   }
// };
// }

void solve() {
  cin >> n >> m;
  for (int i = 1; i <= n; i ++) e[i].clear();
  for (int i = 2; i <= n; i ++) {
    cin >> p[i];
    e[p[i]].push_back(i);
  }

  if (n <= 7) {
    solve7::ans = 0;
    solve7::bf(1);
    cout << solve7::ans << '\n';
  }


}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  cin.tie(nullptr) -> sync_with_stdio(false);
  int t;
  cin >> t;
  while (t --) 
    solve();
  return 0;
}