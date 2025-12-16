#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t, n, m, p;
vector<ll> e[8005];
ll dp[8005];
ll dfs(ll u, ll fa)
{
    dp[u] = 1;
    ll sumc = 0;
    for (int i = 0; i < e[u].size(); i++)
    {
        ll v = e[u][i];
        if (v == fa) continue;
        ll sonc = dfs(v, u);
        sumc += sonc;
        dp[u] = max(dp[u], dp[v] + 1);
    }
    sumc += dp[u];
    return sumc;
}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%lld", &t);
    while (t--)
    {
        for (int i = 1; i <= n; i++) e[i].clear();
        scanf("%lld%lld", &n, &m);
        for (int i = 2; i <= n; i++)
        {
            scanf("%lld", &p);
            e[i].push_back(p);
            e[p].push_back(i);
        }
        ll ans = dfs(1, 0);
        printf("%lld\n", ans);
    }
    return 0;
}
