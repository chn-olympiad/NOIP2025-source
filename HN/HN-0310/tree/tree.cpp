#include <bits/stdc++.h>
#define fi first
#define se second
#define ll long long
#define ull unsigned ll
#define pii pair<int, int>
#define file(s) freopen(#s".in", "r", stdin), freopen(#s".out", "w", stdout)
using namespace std;
template<typename T> inline bool ckmin(T &x, T y) {return y < x && (x = y, true);}
template<typename T> inline bool ckmax(T &x, T y) {return x < y && (x = y, true);}
int T, n, m;
namespace sub2
{
#define M 805
#define N 8005
struct {int to, next;} e[N];
int pl_f[N * M], *f[N], pl_g[N * M], *g[N], pl_h[N * M], *h[N], tot, head[N], siz[N], tf[N], tg[N], th[N];
inline void adde(int u, int v) {e[++ tot] = {v, head[u]}, head[u] = tot;}
inline void get_siz(int u)
{
    siz[u] = 1;
    for (int i = head[u], v; i; i = e[i].next) get_siz(v = e[i].to), siz[u] += siz[v];
}
inline void dfs(int u)
{
    f[u][0] = 0, f[u][1] = 1, g[u][0] = 1, g[u][1] = 0, h[u][0] = h[u][1] = 0, siz[u] = 1;
    for (int i = head[u], v, x, y; i; i = e[i].next)
    {
        v = e[i].to, dfs(v);
        memset(tf, 0x00, siz[u] + siz[v] + 1 << 2);
        memset(tg, 0x00, siz[u] + siz[v] + 1 << 2);
        memset(th, 0x00, siz[u] + siz[v] + 1 << 2);
        for (x = 0; x <= siz[u]; ++ x)
            for (y = 0; y <= siz[v]; ++ y)
            {
                ckmax(tf[x + y], h[u][x] + f[v][y] + x + y);
                ckmax(tf[x + y], g[u][x] + g[v][y] + x + y);
                ckmax(tg[x + y], g[u][x] + g[v][y]);
                ckmax(tf[x + y], f[u][x] + g[v][y] + y);
                ckmax(th[x + y], h[u][x] + g[v][y]);
                ckmax(th[x], h[u][x] + f[v][y]);
                ckmax(tg[x], h[u][x] + f[v][y] + y);
                ckmax(tg[y], f[u][x] + g[v][y]);
            }
        siz[u] += siz[v];
        memcpy(f[u], tf, siz[u] + 1 << 2);
        memcpy(g[u], tg, siz[u] + 1 << 2);
        memcpy(h[u], th, siz[u] + 1 << 2);
    }
}
inline void main()
{
    tot = 0, memset(head + 1, 0x00, n << 2);
    for (int i = 2, u; i <= n; ++ i) cin >> u, adde(u, i);
    get_siz(1);
    for (int i = 1, *o_f = pl_f, *o_g = pl_g, *o_h = pl_h; i <= n; ++ i) f[i] = o_f, g[i] = o_g, h[i] = o_h, o_f += siz[i] + 1, o_g += siz[i] + 1, o_h += siz[i] + 1;
    dfs(1);
    cout << *max_element(f[1], f[1] + n + 1) << '\n';
}
#undef N
#undef M
}
namespace sub1
{
#define N 365
struct {int to, next;} e[N];
int f[N][N][N], tot, head[N], siz[N], t[N][N];
inline void adde(int u, int v) {e[++ tot] = {v, head[u]}, head[u] = tot;}
inline void dfs(int u)
{
    siz[u] = 1, f[u][0][1] = 0, f[u][1][0] = 1;
    for (int o = head[u], v, i, j, x, y, a, nw; o; o = e[o].next)
    {
        dfs(v = e[o].to);
        memset(t, 0x00, sizeof t);
        for (i = 0; i <= siz[u]; ++ i)
            for (x = 0; i + x <= siz[u]; ++ x)
                for (j = 0; j <= siz[v]; ++ j)
                    for (y = 0; j + y <= siz[v]; ++ y)
                    {
                        ckmax(t[max(i, j)][x + y], f[u][i][x] + f[v][j][y] + max(0, j - i));
                    }
                        // for (a = 0; a <= x + y; ++ a)
                        // {
                        //     nw = max(i, j) + a;
                        //     // if (v == 3 && i == 1 && x == 0 && j == 1 && y == 0) cerr << f[u][i][x] + f[v][j][y] + nw - i << '\n';
                        //     ckmax(t[nw][x + y - a], f[u][i][x] + f[v][j][y] + nw - i);
                        // }
        // cerr << u << ' ' << v << '\n';
        // if (v == 3) cerr << f[u][2][0] << '\n';
        memcpy(f[u], t, sizeof t), siz[u] += siz[v];
    }
    for (int i = 1, x; i <= siz[u]; ++ i)
        for (x = 0; i + x <= siz[u]; ++ x)
            ckmax(f[u][i][x], f[u][i - 1][x + 1] + 1);
}
inline void main()
{
    tot = 0, memset(head + 1, 0x00, n << 2);
    for (int i = 2, u; i <= n; ++ i) cin >> u, adde(u, i);
    dfs(1); int res = 0;
    for (int i = 0; i <= n; ++ i) ckmax(res, f[1][i][0]);
    cout << res << '\n';
}
#undef N
}
inline void solve()
{
    cin >> n >> m;
    if (n <= 360) sub1::main();
    else sub2::main();
}
signed main()
{
    file(tree);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    for (cin >> T; T --; solve());
    return 0;
}