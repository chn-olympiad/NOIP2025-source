#include<bits/stdc++.h>
using namespace std;
#define int long long
#define il inline
#define rg register
#define vi std::vector<int>
#define L(i, a, b) for (rg int i = (a); i <= (b); i++)
#define R(i, a, b) for (rg int i = (a); i >= (b); i--)
#define rep(i, a) for (rg auto i : (a))
const int N = 3e5 + 5, M = 21, p = 1e9 + 7, inf = 8e18;
namespace zrh{
    int n, m, ans, f[N], fa[N], L[N], R[N], tim, siz[N], l[N], r[N], w[N]; vi g[N];
    il void dfs(int u, int c){
        L[u] = ++tim, siz[u] = 1;
        rep(v, g[u]){
            if (v == c) continue;
            dfs(v, u), siz[u] += siz[v];
        }
        R[u] = tim;
    }
    int cnt[N];
    il void Dfs(int x, int fl){
        if (x > n){
            if (!fl) return ;
            int ret = 0;
            L(i, 1, n){
                L(j, L[i], R[i]) cnt[w[j]]++;
                int mex = 0; for ( ; cnt[mex] > 0; mex++);
                ret += mex;
                L(j, 0, n - 1) cnt[j] = 0;
            }
            ans = max(ans, ret);
            return ;
        }
        L(i, 0, n - 1) w[x] = i, Dfs(x + 1, fl | (w[x] == 0)), w[x] = 0;
    }
    il void slv(){ int t = 1; std::cin >> t; while(t--){
        std::cin >> n >> m; L(i, 2, n) std::cin >> f[i], g[f[i]].push_back(i);
        dfs(1, 0), Dfs(1, 0); std::cout << ans << "\n";
        L(i, 1, n) g[i].clear(); ans = tim = 0;
    }
    }
} signed main(){
    freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
    return zrh::slv(), 0;
}
// g++ tree.cpp -o tree -std=c++14 "-Wl,--stack=512000000" -O2 -Wall -Wextra -Wshadow;if($?){./tree}