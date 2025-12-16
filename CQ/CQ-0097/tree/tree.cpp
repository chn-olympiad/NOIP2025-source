#include <bits/stdc++.h>
#define ll long long
#define rep(i, a, b) for (int i = (a); i <= (b); i++)
#define U(i, a, b) for (int i = (a); i < (b); i++)
#define drep(i, a, b) for (int i = (a); i >= (b); i--)
#define ld lower_bound
#define ud upper_bound
#define mp make_pair
#define pb push_back
#define eb emplace_back
#define pii pair<ll, ll>
#define vi vector<ll>
#define fv inline void
#define fn inline static
#define fi first
#define se second
using i32 = ll; using i64 = ll; using i128 = __int128;
using u32 = unsigned int; using u64 = unsigned ll;
using namespace std;
const i32 N = 4e2 + 5, M = 8e2 + 5, inf = 1e16;
i32 n, m, x, ans, sum, siz[N], f[N][N][N], h[N][N];
vi G[N];
fv chkmax(i32 &x, i32 y) { x = max(x, y); }
fv dfs(i32 u, i32 dep) {
  f[u][0][1] = 0, siz[u] = 1;
  for (i32 v : G[u]) {
    dfs(v, u);
    rep (i, 0, siz[u] + siz[v]) {
      rep (j, 0, siz[u] + siz[v]) h[i][j] = -inf;
    }
    rep (i, 0, siz[u]) {
      rep (j, 0, siz[u]) {
        rep (i1, 0, siz[v]) {
          rep (j1, 0, siz[v]) {
            chkmax(h[max(i, i1)][j + j1], f[u][i][j] + f[v][i1][j1]);
          }
        }
      }
    }
    siz[u] += siz[v];
    rep (i, 0, siz[u]) rep (j, 0, siz[u]) f[u][i][j] = h[i][j];
  }
  rep (i, 0, siz[u]) rep (j, 0, siz[u]) f[u][i][j] += i;
  rep (i, 0, siz[u]) rep (j, 1, siz[u]) chkmax(f[u][i + 1][j - 1], f[u][i][j] + 1);
}
fv sol() {
  cin >> n >> m, ans = sum = 0;
  rep (i, 2, n) cin >> x, G[x].pb(i);
  rep (i, 1, n) rep (j, 0, n) rep (k, 0, n) f[i][j][k] = -inf;
  dfs(1, 0);
  i32 ans = 0;
  rep (i, 0, n) rep (j, 0, n) ans = max(ans, f[1][i][j]);
  cout << ans << "\n";
  rep (i, 1, n) G[i].clear();
}
int main() {
  #ifndef LOCAL
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  #else
  freopen(".//down//tree//tree3.in", "r", stdin);
  #endif
  i32 T = 1; cin >> T;
  while (T--) sol();
}
