#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
#define P emplace_back
#define pii pair<int, int>
#define fi first
#define se second
bool MBE;
namespace SOLVER {
const int N = 4005;
int n, m, fa[N], sz[N], f[N][55][55]; vector<int> g[N];
void chkmax(int &x, int v) {if(x < v) x = v;}
void dfs(int u) {
    for(int v : g[u]) dfs(v);
    rep(i, 1, m) rep(j, i, m) {
        int sum = 0, Mx = 0;
        for(int v : g[u]) sum += f[v][1][j], Mx = max(Mx, f[v][i + 1][max(i + 1, j)] - f[v][1][j]);
        f[u][i][j] = sum + Mx + j;
    }
    // rep(i, 0, sz[u]) rep(j, 0, sz[u]) if(f[u][i][j] >= 0) cerr << u << ' ' << i << ' ' << j << ' ' << f[u][i][j] << endl;
}
void MAIN() {
    cin >> n >> m; m++; rep(i, 1, n) g[i].clear();
    rep(i, 2, n) cin >> fa[i], g[fa[i]].P(i);
    dfs(1); cout << f[1][1][1] << '\n';
}
}
bool MED;
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
    int T; cin >> T; while(T--) SOLVER::MAIN();
    cerr << (&MBE - &MED) / 1024 << " kb, " << clock() * 1000 / CLOCKS_PER_SEC << " ms" << endl;
    return 0;
}