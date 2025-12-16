#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int t, n, m, fa[N];
vector<int> c[N];

int d[N], sz[N], hson[N];
void dfs1(int u = 1)
{
    sz[u] = 1, hson[u] = 0;
    int m = 0;
    for (auto v : c[u])
    {
        d[v] = d[u] + 1;
        dfs1(v);
        sz[u] += sz[v];
        if (sz[v] > m)
            hson[u] = v, m = sz[v];
    }
}
int top[N];
vector<int> hds;
void dfs2(int u = 1, int f = 1)
{
    top[u] = f;
    if (hson[u])
        dfs2(hson[u], f);
    for (auto v : c[u])
        if (v != hson[u])
            hds.push_back(v), dfs2(v, v);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    // #ifndef LOCAL
    ignore = freopen("tree.in", "r", stdin);
    ignore = freopen("tree.out", "w", stdout);
    // #else
    // ignore = freopen("tree.err", "w", stderr);
    // #endif
    cin >> t;
    while (t-- > 0)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            c[i].clear();
        hds = {1};
        fa[1] = 1;
        for (int i = 2; i <= n; i++)
            cin >> fa[i], c[fa[i]].push_back(i);
        d[1] = 1;
        dfs1(), dfs2();
        // for (int i = 1; i <= n; i++)
        //     cerr << d[i] << " " << sz[i] << " " << hson[i] << " " << top[i] << endl;
        int ans = 0;
        for (auto hd : hds)
        {
            int minus = sz[hd] * (d[hd] - d[top[fa[hd]]]);
            int add = 0;
            int u = hd;
            while (hson[u])
                add += sz[u], u = hson[u];
            add += sz[u];
            if (add > minus)
            {
                sz[top[fa[hd]]] -= sz[hd];
                ans += add - minus;
            }
        }
        // cerr << hds.size() << endl;
        cout << ans << endl;
    }
    return 0;
}
