#include<bits/stdc++.h>
using namespace std;
struct Edge
{
    int u, v, nxt;
} e[8005];
int T, n, m, f[8005], sum[8005], head[8005], dp[8005], pos;
void addEdge(int u, int v)
{
    e[++pos] = {u, v, head[u]};
    head[u] = pos;
}
void init(int u)
{
    for(int i = head[u]; i; i = e[i].nxt)
    {
        init(e[i].v);
        sum[u] += sum[e[i].v];
    }
    sum[u]++;
    return;
}
void dfs(int u)
{
    int cnt = 0, res = 0;
    for(int i = head[u]; i; i = e[i].nxt)
    {
        int v = e[i].v;
        if(sum[v] == 1)
            cnt++;
        else
        {
            dfs(v);
            res = max(res, dp[v]);
        }
    }
    if(!res)
        dp[e[head[u]].v] = 1, dp[u] = cnt + 1;
    else
        dp[u] = res + cnt + 1;
    return;
}
signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &T);
    while(T--)
    {
        memset(sum, 0, sizeof sum);
        memset(dp, 0, sizeof dp);
        memset(head, 0, sizeof head);
        pos = 0;
        int ans = 0;
        scanf("%d%d", &n, &m);
        for(int i = 2; i <= n; i++)
        {
            scanf("%d", f + i);
            addEdge(f[i], i);
        }
        init(1);
        dfs(1);
        for(int i = 1; i <= n; i++)
            ans += dp[i];
        printf("%d\n", ans);
    }
    return 0;
}
