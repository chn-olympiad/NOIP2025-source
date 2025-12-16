#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m, f[8005], a[8005];
vector <int> ed[8005];
int res = 0;
inline void dfs(int u, int d)
{
    if (d == 1)
    {
        if (ed[u].size() != 1)
        {
            res++;
            res += ed[u].size() - 1 + 1;
            a[u] = ed[u].size() - 1;
        }
        else
        {
            a[u] = 0;
            res++;
        }
        return ;
    }
    int cc = 0;
    for (int v : ed[u])
    {
        dfs(v, 1);
        cc = max(cc, a[v]);
    }
    res += cc + 2;
}
signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int _;
    scanf("%lld", &_);
    while (_--)
    {
        scanf("%lld %lld", &n, &m);
        for (int i = 2; i <= n; i++)
        {
            scanf("%lld", &f[i]);
            ed[i].emplace_back(f[i]);
            ed[f[i]].emplace_back(i);
        }
        res = 0;
        dfs(1, 0);
        for (int i = 1; i <= n; i++)
            ed[i].clear();
        printf("%lld\n", res);
    }
    return 0;
}