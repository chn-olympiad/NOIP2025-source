#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
    int x = 0,flag = 0;
    char c = getchar();
    while (!isdigit(c)) flag |= (c == '-'),c = getchar();
    while (isdigit(c)) x = (x << 1) + (x << 3) + (c ^ 48),c = getchar();
    return flag ? -x : x;
}
const int N = 8e3 + 5;
int n,m,ans;
int fa[N],val[N],dp[N];
int dep[N],sz[N];
vector <int> son[N];
void init()
{
    for (int i = 1;i <= n;i++) son[i].clear();
}
void add(int u,int k)
{
    val[u] += k;
    for (int v : son[u]) add(v,k);
}
void dfs(int u)
{
    val[u] = dp[u] = 0;
    sz[u] = 1;
    int pos = -1;
    for (int v : son[u])
    {
        dep[v] = dep[u] + 1;
        dfs(v);
        if (val[v] + 1 > val[u])
        {
            val[u] = val[v] + 1;
            pos = v;
        }
        else if (val[v] + 1 == val[u])
        {
            if (sz[pos] < sz[v]) pos = v;
        }
    }
    for (int v : son[u])
    {
        if (v == pos)
        {
            sz[u] = max(sz[u],sz[v] + 1);
            dp[u] += dp[v];
            continue;
        }
        int l = val[u],r = val[u] + val[v];
        if ((val[v] + 1) * dep[v] > (sz[v]) * (sz[v] + 1) / 2)
        {
            val[u] += val[v] + 1;
            add(v,val[u] - val[v] - 1);
        }
        else
        {
            sz[u] = max(sz[u],sz[v] + 1);
            dp[u] += dp[v];
        }
    }
    dp[u] += val[u] + 1;
}
void solve()
{
    n = read(), m = read(), ans = 0;
    init();
    for (int i = 2;i <= n;i++)
    {
        fa[i] = read();
        son[fa[i]].push_back(i);
    }
    dfs(1);
    printf("%lld\n",dp[1]);
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T = read();
    while (T--) solve();
    return 0;
}
