#include <bits/stdc++.h>
using namespace std;
const int maxn = 8e3 + 10;
int n, m, a[maxn], b[maxn], siz[maxn], dep[maxn], ans;
vector<int> G[maxn];
void dfs(int u)
{
    siz[u] = 1;
    for (int i = 0; i < G[u].size(); i++)
    {
        int v = G[u][i];
        dep[v] = dep[u] + 1;
        dfs(v);
        siz[u] += siz[v];
    }
}
void dfs2(int u)
{
    if (G[u].size() == 0)
    {
        a[u] = 1;
        b[u] = 0;
        return;
    }
    a[u] = 0;
    b[u] = 0;
    bool flag = 0;
    int x = 0;
    for (int i = 0; i < G[u].size(); i++)
    {
        int v = G[u][i];
        dfs2(v);
        if (a[v] > (dep[u] + 1) * siz[v])
        {
            a[u] += a[v];
            x = max(x, b[v] + 1);
            flag = 1;
        }
        else b[u] += siz[v];
    }
    if (!flag)
    {
        int Max = 0, id = 0, x = 0;
        for (int i = 0; i < G[u].size(); i++)
        {
            int v = G[u][i];
            if (Max < a[v] + b[v] * (dep[u] + 1))
            {
                Max = a[v] + b[v] * (dep[u] + 1);
                x = a[v];
                id = siz[v] - b[v] - 1;
            }
        }
        b[u] -= id;
        a[u] = b[u] + 1 + x;
        if (a[u] < siz[u] + 1)
        {
            a[u] = siz[u] + 1;
            b[u] = siz[u] - 1;
        }
    }
    else
    {
        b[u] += x;
        a[u] += b[u] + 1;
    }
}
int main ()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while (T--)
    {
        for (int i = 1; i <= n; i++) G[i].clear();
        cin >> n >> m;
        for (int i = 2; i <= n; i++)
        {
            int x;
            cin >> x;
            G[x].push_back(i);
        }
        dfs(1);
        dfs2(1);
        cout << a[1] << endl;
    }
    return 0;
}
