#include <bits/stdc++.h>
#define int long long
#define ll long long
using namespace std;

const int N = 8005;
int n, m, fa[N], d[N], a[N], vis[N], cnt;
vector<int> e[N];

void dfs(int u)
{
    for (auto v : e[u])
    {
        d[v] = d[u] + 1;
        dfs(v);
    }
}

void dfs2(int u, int fa)
{
    // cout << "dfs2 " << u << '\n';
    if (e[u].size() == 0)
    {
        a[u] = ++vis[fa];
        cnt += (a[u] == 0 ? 1 : 0);
        // cout << u << ' ' << a[u] << ' ' << vis[u] <<  '\n';
        return;
    }
    for (auto v : e[u])
    {
        dfs2(v, u);
    }
    if (vis[fa] + 1 > vis[u] + 1)
    {
        a[u] = ++vis[fa];
        cnt += vis[u] + 1;
    }
    else
    {
        a[u] = vis[u] + 1;
        vis[fa] = a[u];
        cnt += a[u] + 1;
    }
    // cout << u << ' ' << a[u] << ' ' << vis[u] <<  '\n';
}

void solve()
{
    cnt = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        e[i].clear();
        d[i] = 0;
        a[i] = 0;
        fa[i] = 0;
        vis[i] = 0;
    }
    for (int i = 2; i <= n; i++)
    {
        cin >> fa[i];
        e[fa[i]].push_back(i);
    }
    dfs(1);
    fill(vis + 1, vis + n + 1, -1);
    dfs2(1, 0);
    cout << cnt << '\n';
}

signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T;
    cin >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}