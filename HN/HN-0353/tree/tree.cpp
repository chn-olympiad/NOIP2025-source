#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 8011
int sz[N], dep[N];
vector<int> g[N];
int fa[N];
int jh[N][N];
void dfs1(int x)
{
    sz[x] = 1;
    for (int v : g[x])
    {
        dep[v] = dep[x] + 1;
        dfs1(v);
        sz[x] += sz[v];
    }
}
int dfs2(int x, int mx)
{
    if (jh[x][mx])
        return jh[x][mx];
    if (!mx)
        return 0;
    int res = mx;
    mx--;
    vector<int> id;
    for (int v : g[x])
        if (sz[v] >= mx)
            id.push_back(v);
    if (id.size())
    {
        int tmp = res;
        for (int v : g[x])
            tmp += dfs2(v, sz[v]);
        for (int v : id)
        {
            int ttp = tmp;
            ttp -= dfs2(v, sz[v]);
            ttp += dfs2(v, mx);
            res = max(res, ttp);
        }
    }
    else
    {
        int trs = res;
        for (int v : g[x])
        {
            int ttp = trs;
            ttp += dfs2(v, sz[v]);
            res = max(res, ttp);
        }
    }
    return jh[x][mx] = res;
}
void solve()
{
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            jh[i][j] = 0;
    for (int i = 1; i <= n; i++)
        g[i].clear();
    for (int i = 2; i <= n; i++)
    {
        cin >> fa[i];
        g[fa[i]].push_back(i);
    }
    dfs1(1);
    int ans = 0;
    for (int i = 1; i <= n; i++)
        ans = max(ans, dfs2(1, i));
    cout << ans << '\n';
}
int t;
signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while (t--)
        solve();
    return 0;
}
