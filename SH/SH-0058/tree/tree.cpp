#include <bits/stdc++.h>
#define rep(i, l, r) for (int i = (l); i <= (r); i++)
#define per(i, r, l) for (int i = (r); i >= (l); i--)
using namespace std;
typedef long long ll;
typedef unsigned int ui;
typedef unsigned long long ull;

namespace AL {
    const int MAXN = 8e3 + 5;
    const ll INF = 1e18;
    int n, m;
    vector<int> G[MAXN];
    int fa[MAXN], siz[MAXN];
    
    /*
    namespace BF {
        ll f[MAXN][MAXN], g[MAXN][MAXN];
        void dfs(int u) {
            if (G[u].empty()) {
                f[u][0] = 1;
                g[u][0] = 1;
                
                return;
            }
            for (auto v : G[u]) {
                dfs(v);
            }
            rep(i, 1, siz[u]) {
                ll sum = 0, mx = -INF, mxv = 0;
                for (auto v : G[u]) {
                    sum += g[v][i-1];
                    if (f[v][i-1] > mx) {
                        mxv = v;
                        mx = f[v][i-1];
                    }
                }
                f[u][i] = sum - g[mxv][i-1] + f[mxv][i-1] + (i+1);
                cerr << "f[" << u << "][" << i << "] = " << f[u][i] << endl;
                g[u][i] = max(g[u][i-1], f[u][i]);
            }
        }
        void Main() {
            rep(u, 1, n)
                rep(i, 0, n)
                    f[u][i] = g[u][i] = 0;
            
            dfs(1);

            cout << g[1][n] << '\n';
        }
    }
    */

    namespace BF {
        void Main() {

        }
    }


    namespace Sub1314 {
        bool valid() {
            return m == 2;
        }
        void Main() {
            int maxsiz = 0;
            ll ans = 0;
            for (auto u : G[1]) {
                maxsiz = max(maxsiz, siz[u]);
                if (siz[u] == 1)
                    ans += 1;
                else
                    ans += siz[u] + 1;
            }
            ans += maxsiz + 1;
            cout << ans << '\n';
        }
    }
    void Main() {
        cin >> n >> m;
        rep(u, 2, n) {
            cin >> fa[u];
            G[fa[u]].push_back(u);
            //cerr << u << "->" << fa[u] << endl;
        }

        rep(u, 1, n)
            siz[u] = 1;
        per(u, n, 1) {
            siz[fa[u]] += siz[u];
        }
        //rep(u, 1, n)
        //    cerr << siz[u] << " \n"[u == n];
        
        if (Sub1314::valid())
            Sub1314::Main();
        //else
        //    BF::Main();

        //cerr << "----------\n";

        rep(u, 1, n)
            G[u].clear();
    }
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T; cin >> T; while (T--)
        AL::Main();
    return 0;
}