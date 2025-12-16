#include <bits/stdc++.h>
using namespace std;
#define MAXN 8005

int t, n, m; int fa[MAXN]; vector<int> e[MAXN];

namespace sol1{
    int f[20][1<<18];
    int calc(int x){for (int i(0); i<n; ++i) if (!(x>>i&1)) return i; return n;}
    void dfs(int x){
        memset(f[x], -0x3f, sizeof(f[x])); for (int i(0); i<n; ++i) f[x][1<<i] = 0;
            // if (x == 2) cerr << f[2][(1<<n)-1] << '\n';
        for (auto v: e[x]){
            dfs(v); int g[1<<18]; memset(g, -0x3f, sizeof(g));
            for (int S(0); S<(1<<n); ++S){
                for (int T(S); T; T=(T-1)&S){
                    g[S] = max(g[S], f[x][T]+f[v][S^T]);
                // if (x == 2 && v == 4 && S == (1<<n)-1 && g[S] >= 0) cerr << f[v][S^T] << ' ' << f[x][T] << ' ' << T << '\n';
                }
            }
            memcpy(f[x], g, sizeof(g));
            // if (x == 2) cerr << f[2][(1<<n)-1] << '\n';
        }
        // if (x == 2) cerr << f[2][(1<<n)-1] << '\n';
        for (int i(0); i<(1<<n); ++i) f[x][i] += calc(i);
        // if (x == 2) cerr << f[2][(1<<n)-1] << '\n';
        for (int j(0); j<n; ++j) for (int i(0); i<(1<<n); ++i) if (!(i>>j&1)) f[x][i] = max(f[x][i], f[x][i^1<<j]);
    }
    void sol(){
        dfs(1); cout << f[1][0] << '\n';
        // cerr << f[4][1] << ' ' << f[5][2] << ' ' << f[2][7] << '\n';
        // for (int i(0); i<(1<<n); ++i) cerr << f[4][i] << ' '; cerr << '\n';
        // for (int i(0); i<(1<<n); ++i) cerr << f[5][i] << ' '; cerr << '\n';
        // cerr << f[2][(1<<n)-1] << '\n';
        // cerr << f[4][(1<<n)-1] << '\n';
        // cerr << f[5][(1<<n)-1] << '\n';
    }
}

signed main(){
    freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    for (cin >> t; t; --t){
        cin >> n >> m; for (int i(2); i<=n; ++i) cin >> fa[i], e[fa[i]].push_back(i);
        sol1::sol(); for (int i(1); i<=n; ++i) e[i].clear(), e[i].shrink_to_fit();
    }

    return 0;
}