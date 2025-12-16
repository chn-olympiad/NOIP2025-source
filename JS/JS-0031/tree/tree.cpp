#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
constexpr int maxn = 360 + 10;
i64 f[maxn][maxn][maxn], g[maxn][maxn];
int s[maxn];
vector<int> e[maxn];
int p[maxn];
void upd(i64 &x, i64 y)
{
    x = max(x, y);
}
void dfs(int u, int fa)
{
    s[u] = 1;
    f[u][0][1] = 0;
    f[u][0][0] = 0;
    if (!e[u].size())
    {
        f[u][1][0] = 1;
        return;
    }
    for (int v : e[u])
    {
        dfs(v, u);
        memcpy(g, f[u], sizeof(g));
        memset(f[u], 0xcf, sizeof(g));
        for (int i=0;i<=s[u];++i)
            for (int j=0;j<=s[u];++j)
                for (int x=0;x<=(i?0:s[v]);++x)
                    for (int y=0;y<=s[v];++y)
                        upd(f[u][max(i, x)][j + y], g[i][j] + f[v][x][y]);
        s[u] += s[v];
    }
    for (int j=s[u];j;--j)
        for (int i=0;i<=s[u];++i)
            upd(f[u][i + 1][j - 1], f[u][i][j]);
    for (int i=0;i<=s[u];++i)
        for (int j=0;j<=s[u];++j)
            f[u][i][j] += i;
    for (int i=s[u];i;--i)
        for (int j=0;j<=s[u];++j)
            upd(f[u][i - 1][j], f[u][i][j]);
}
void solve()
{
    int n, m;
    cin >> n >> m;
    memset(f, 0xcf, sizeof(f));
    for (int i=1;i<=n;++i) e[i].clear();
    for (int i=2;i<=n;++i)
    {
        cin >> p[i];
        e[p[i]].emplace_back(i);
    }
    dfs(1, 0);
    i64 ans = 0;
    for (int i=0;i<=n;++i) ans = max(ans, f[1][i][0]);
    cout << ans << '\n';
}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}