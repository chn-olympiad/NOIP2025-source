#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;

#define il inline
#define fi first
#define se second
#define mkp make_pair
#define eb emplace_back
#define ssz(x) ((signed)((x).size()))
#define beg2ed(x) x.begin(), x.end()
#define For(i, j, k) for (int i = (j); i <= (k); i++)
#define ForDown(i, j, k) for (int i = (j); i >= (k); i--)

template <typename T> il void cmin(T &x, const T &y) { x = min(x, y); }
template <typename T> il void cmax(T &x, const T &y) { x = max(x, y); }

namespace {
constexpr int MAXN = 8005;
int Tc, n, m, fa[MAXN], sz[MAXN], hson[MAXN], f[365][365][365], tmp[2][365][365][2];
vector<int> T[8005];
void dfs1(int x) {
  sz[x] = 1;
  for (int v : T[x]) {
    dfs1(v), sz[x] += sz[v];
    if (sz[v] > sz[hson[x]])
      hson[x] = v;
  }
}
void dfs2(int x, int top) {
  if (hson[x])
    dfs2(hson[x], top);
  else {
    f[x][1][0] = 1, f[x][0][1] = 0;
    return;
  }
  for (int v : T[x])
    if (v != hson[x])
      dfs2(v, v);
  sz[x] = 1;
  memset(tmp[0], -1, sizeof tmp[0]);
  For(i, 0, n) tmp[0][i][1][i == 0] = 0;
  int o = 0;
  for (int v : T[x]) if (v != hson[x]) {
    memset(tmp[o ^ 1], -1, sizeof tmp[o ^ 1]);
    For(i, 0, n) {
      For(j, 0, sz[v]) {
        if (~f[v][i][j]) {
          For(k, 0, sz[x]) if (~tmp[o][i][k][0])
            cmax(tmp[o ^ 1][i][j + k][1], f[v][i][j] + tmp[o][i][k][0]);
        }
        if (i)
          cmax(f[v][i][j], f[v][i - 1][j]);
        if (~f[v][i][j]) {
          For(k, 0, sz[x]) {
            if (~tmp[o][i][k][0])
              cmax(tmp[o ^ 1][i][j + k][0], f[v][i][j] + tmp[o][i][k][0]);
            if (~tmp[o][i][k][1])
              cmax(tmp[o ^ 1][i][j + k][1], f[v][i][j] + tmp[o][i][k][1]);
          }
        }
      }
    }
    o ^= 1, sz[x] += sz[v];
  }
  For(i, 1, n) For(j, 1, sz[x]) cmax(tmp[o][i][j - 1][1], tmp[o][i - 1][j][1]);
  For(i, 0, n) For(j, 0, sz[x]) if (~tmp[o][i][j][1])
    For(p, 0, n) For(q, 0, sz[hson[x]]) if (~f[hson[x]][p][q]) 
      cmax(f[x][max(i, p)][j], tmp[o][i][j][1];
  For(i, 0, n) For(j, 0, sz[x]) if (~f[x][i][j])
    f[x][i][j] += i;
  if (top != x)
    For(i, 0, n) For(j, 1, sz[x]) f[x][i][j] = -1;
}
void Main() {
  cin.tie(0)->sync_with_stdio(0);
  cin >> Tc;
  while (Tc--) {
    cin >> n >> m;
    For(i, 1, n) T[i].clear();
    memset(f, -1, sizeof f);
    memset(sz, 0, sizeof sz), memset(hson, 0, sizeof hson);
    For(i, 2, n) cin >> fa[i], T[fa[i]].eb(i);
    dfs1(1), dfs2(1, 1);
    int Ans = 0;
    For(i, 0, n) For(j, 0, n) cmax(Ans, f[1][i][j]);
    cout << Ans << '\n';
  }
}
}

int main() { return Main(), 0; }