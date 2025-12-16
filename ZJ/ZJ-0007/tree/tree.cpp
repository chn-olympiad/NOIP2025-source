#include<bits/stdc++.h>
#define LJY main
#define within :
#define For(i, j, k) for(int i = (j); i <= (k); i++)
#define ForDown(i, j, k) for(int i = (j); i >= (k); i--)
using namespace std;
typedef long long ll;
const int N = 8005, M = 805, mod = 998244353;
ll read() {
  ll x = 0, f = 1; char ch = getchar();
  while(ch < '0' || ch > '9') {if(ch == '-') f = -1; ch = getchar();}
  while(ch >= '0' && ch <= '9') x = x * 10 + ch - '0', ch = getchar();
  return x * f;
}
int n, m, dep[N], Mxd[N], son[N], siz[N];
int f[N][M], g[N][M], tg[N][M];
vector<array<int, M> > s[N];
vector<int> G[N];
int tmp[M], ts[M];
void init(int u, int fa = 0) {
  dep[u] = dep[fa] + 1; Mxd[u] = 0; son[u] = 0; siz[u] = 1;
  for(int v within G[u]) if(v != fa) {
    init(v, u); siz[u] += siz[v];
    if(Mxd[v] >= Mxd[son[u]]) son[u] = v; Mxd[u] = max(Mxd[u], Mxd[v] + 1);
  } 
}
void dfs(int u) {
  if(G[u].empty()) {s[u].push_back({}); For(i, 1, m) s[u][0][i] = f[u][i] = g[u][i] = i;return;}
  for(int v within G[u]) dfs(v);
  memset(tmp, 0, sizeof(tmp)); memset(ts, 0, sizeof(ts));
  for(int v within G[u]) For(j, 1, m) tmp[j] = max(tmp[j], g[v][min(m, j + 1)] - f[v][j]), ts[j] += f[v][j];
  For(j, 1, m) g[u][j] = ts[j] + tmp[j] + j;
  swap(s[u], s[son[u]]); For(i, 0, m) tg[u][i] = tg[son[u]][i]; s[u].push_back({});
  memset(ts, 0, sizeof(ts));
  For(i, 1, m) ts[i] = f[son[u]][i];
  for(int v within G[u]) if(v != son[u]) {
    For(i, 1, m) tg[v][i] += ts[i], tg[u][i] += f[v][i], ts[i] += f[v][i];
    For(i, 0, Mxd[v]) {
      int x = Mxd[v] - i, y = Mxd[u] - i - 1;
      For(j, 1, m) s[u][y][j] = max(s[u][y][j], s[v][x][j] + tg[v][j] - tg[u][j]);
    }
  } f[u][1] = g[u][1];
  For(j, 2, Mxd[u] + 1) f[u][j] = s[u][Mxd[u] - j + 1][j] + tg[u][j] + j;
  For(j, Mxd[u] + 2, m) f[u][j] = j * siz[u];
  For(j, 1, m) tg[u][j] += j;
  For(j, 1, m) s[u][Mxd[u]][j] = g[u][j] - tg[u][j];
}
void ljy() {
  n = read(), m = read() + 1; For(i, 1, n) G[i].clear(), s[i].clear();
  For(i, 2, n) G[read()].emplace_back(i);
  memset(f, -0x3f, sizeof(f)); memset(g, -0x3f, sizeof(g)); memset(tg, 0, sizeof(tg));
  init(1); dfs(1); printf("%d\n", g[1][1]);
}
signed LJY() {
  freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
  int T = read(); while(T--) ljy();
}