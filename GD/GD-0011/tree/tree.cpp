#include <bits/stdc++.h>
#define _rep(i, x, y) for(int i = x; i <= y; ++i)
#define _req(i, x, y) for(int i = x; i >= y; --i)
#define fi first
#define se second
#define mst(f, i) memset(f, i, sizeof f)
#define pb push_back
using namespace std;
typedef long long ll;
typedef pair<int, int> PII;
#define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stdout)
namespace fastio{
    template<typename T> inline void read(T &t){
        T x = 0, f = 1;
        char c = getchar();
        while(!isdigit(c)){
            if(c == '-') f = -f;
            c = getchar();
        }
        while(isdigit(c)) x = x * 10 + c - '0', c = getchar();
        t = x * f;
    }
    template<typename T, typename ... Args> inline void read(T &t, Args &...args){
        read(t), read(args...);
    }
    void write(int x){printf("%d", x);}
    void writes(int x){printf("%d ", x);}
    void writeln(int x){printf("%d\n", x);}
    void write(ll x){printf("%lld", x);}
    void writes(ll x){printf("%lld ", x);}
    void writeln(ll x){printf("%lld\n", x);}
}
using namespace fastio;
#define multitest() int T; read(T); _rep(tCase, 1, T)
const int N = 8005, M = 365, inf = 0x3f3f3f3f;
int n, m, pre[N];
vector<int> G[N];
int f[M][M][M], siz[N], g[M][M];
void dfs(int u, int fa){
    siz[u] = 1;
    for(auto &v : G[u]) dfs(v, u);
    _rep(i, 0, n) _rep(j, 0, n) f[u][i][j] = g[i][j] = -inf;
    f[u][0][1] = 0;
    for(auto &v : G[u]){
        _rep(i, 0, siz[u]) _rep(j, 0, siz[v]) _rep(x, 0, siz[u] - i) _rep(y, 0, siz[v] - j){
            g[max(i, j)][x + y] = max(g[max(i, j)][x + y], f[u][i][x] + f[v][j][y]);
        }
        siz[u] += siz[v];
        _rep(i, 0, siz[u]) _rep(j, 0, siz[u]) f[u][i][j] = g[i][j], g[i][j] = -inf;
    }
    _rep(i, 0, siz[u]){
        _rep(j, 1, siz[u]){
            if(f[u][i][j] == -inf) continue;
            f[u][i + 1][j - 1] = max(f[u][i + 1][j - 1], f[u][i][j]);
        }
    }
    _rep(i, 0, siz[u]) _rep(j, 0, siz[u]) if(f[u][i][j] != -inf) f[u][i][j] += i;
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    multitest(){
        read(n, m);
        _rep(i, 2, n) read(pre[i]), G[pre[i]].pb(i);
        dfs(1, 0);
        int ans = -inf;
        _rep(i, 0, n) _rep(j, 0, n) ans = max(ans, f[1][i][j]);
        writeln(ans);
        _rep(i, 1, n){
            G[i].clear();
            _rep(j, 0, n) _rep(k, 0, n) f[i][j][k] = 0;
        }
    }
    return 0;
}