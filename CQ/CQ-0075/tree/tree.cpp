#include <bits/stdc++.h>
using namespace std;

#define int long long
#define PII pair<int, int>
#define _for(i, a, b) for (int i = (a); i <= (b); i++)
#define _pfor(i, a, b) for (int i = (a); i >= (b); i--)

const int N = 4005;

int T, n, m, f[N][N], g[N], fg[N], sz[N], din[N], dout[N], idx, a[N];
vector<int> G[N]; 

void dfs(int u, int fa) {
  int son = 0; sz[u] = 1;
  for (auto v : G[u]) {
    if (v == fa) continue;
    son++;
  }
  if (son == 0) {
    _for(i, 0, n) f[u][i] = (i == 0);
    return;
  }
  _for(i, 0, n) g[i] = fg[i] = 0;
  for (auto v : G[u]) {
    if (v == fa) continue;
    dfs(v, u); sz[u] += sz[v];
    f[u][0] = max(f[u][0], f[v][0]);
  }
  f[u][0] += sz[u];
  _for(i, 1, n) f[u][i] = 0;
}

int id[N];

void init(int u, int fa) {
  din[u] = ++idx; id[idx] = u;
  for (auto v : G[u]) {
    if (v == fa) continue;
    init(v, u);
  }
  dout[u] = idx;
}

int lst, res, vis[12];


void dfs2(int u) {
  if (u == n + 1) {
    int ans = 0;
    _for(i, 1, n) {
      _for(j, 0, n) vis[j] = 0;
      _for(j, din[i], dout[i]) vis[a[id[j]]] = 1;
      _for(j, 0, n) {
        if (!vis[j]) {
          vis[j] = 1;
          ans += j;
          break;
        } 
      }
    }
    res = max(res, ans);
    return;
  }
  _for(i, 0, n - 2) {
    a[u] = i;
    dfs2(u + 1);
    a[u] = 0;
  } 
}

mt19937 rnd(time(0));

signed main() {
//  freopen("tree2.in", "r", stdin);
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  cin >> T;
  while (T--) {
    cin >> n >> m;
    _for(i, 0, n) _for(j, 0, n) f[i][j] = -2e18; 
    _for(i, 1, n) G[i].clear();
    _for(i, 2, n) {
      int x; cin >> x;
      G[i].push_back(x);
      G[x].push_back(i);
    }
    if (n <= 7) init(1, 0), dfs2(1);
    dfs(1, 0);
    cout << max(res, f[1][0]) << endl; 
//    _for(i, 1, n) cout << a[i] << ' ';
//    puts("");
//    dfs(1, 0); cout << f[1][0] << endl;
  }
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
