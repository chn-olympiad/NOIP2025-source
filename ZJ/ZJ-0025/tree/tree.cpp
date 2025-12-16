#include <bits/stdc++.h>
#define pii pair<int, int> 
#define fi first
#define se second
#define pb emplace_back

using namespace std;

const int N = 360 + 10, M = 800 + 10;

int n, m, d[N], sz[N], f[N][N][N], g[N][N];
vector<int> e[N];

void chm(int &x, int y) { x = max(x, y); }
void dfs(int u) {
  sz[u] = 1, f[u][0][1] = 0;
  for (int v : e[u]) {
    dfs(v);
    for (int a = 0; a <= sz[u]; a ++)
      for (int b = 0; b <= sz[u]; b ++)
        for (int c = 0; c <= sz[v]; c ++)
          for (int d = 0; d <= sz[v]; d ++)
            chm(g[max(a, c)][b + d], f[u][a][b] + f[v][c][d]);
    
    sz[u] += sz[v];
    for (int a = 0; a <= sz[u]; a ++)
      for (int b = 0; b <= sz[u]; b ++)
        f[u][a][b] = g[a][b], g[a][b] = -1e9;
  }

  for (int a = 0; a <= sz[u]; a ++)
    for (int b = 0; b <= sz[u]; b ++) {
      for (int c = 0; c <= b; c ++)
        chm(g[a + c][b - c], f[u][a][b]);
    }
  
  for (int a = 0; a <= sz[u]; a ++)
    for (int b = 0; b <= sz[u]; b ++)
      f[u][a][b] = g[a][b] + a, g[a][b] = -1e9;
}

void work() {
  scanf("%d%d", &n, &m);
  memset(f, ~0x3f, sizeof f);
  memset(g, ~0x3f, sizeof g);
  for (int i = 1; i <= n; i ++)
    e[i].clear();
  for (int i = 2; i <= n; i ++) {
    int fa; scanf("%d", &fa), e[fa].pb(i);
  }

  dfs(1);

  int ans = 0;
  for (int i = 0; i <= n; i ++)
    for (int j = 0; j <= n; j ++)
      chm(ans, f[1][i][j]);
  printf("%d\n", ans);
}

signed main() {

  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);

  int T; scanf("%d", &T);
  while (T --) work();
}