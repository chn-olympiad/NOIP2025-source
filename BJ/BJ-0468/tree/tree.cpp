#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;

int dp[8005][8005], leaf[8005][8005], n, t, ans, m, fa, sz[8005];
vector<int> g[8005];

void dfs(int x, int fa)
{
    sz[x] = 1;
    if(g[x].size() == 0)
    {
        leaf[x][1] = 1;
        dp[x][1] = 1;
        return;
    }
    for(int y : g[x])
    {
        dfs(y, x);
        sz[x] += sz[y];
        for(int k = sz[x]; k >= 1; k --)
        {
            for(int j = 0; j < k; j ++)
            {
                int new_dp = dp[x][k - j] + dp[y][j] + sz[y] - j + (j != 0);
                if(new_dp > dp[x][k])
                {
                    dp[x][k] = new_dp;
                    leaf[x][k] = leaf[x][k - j] + leaf[y][j];
                }
            }
            //printf("dp[%d][%d]=%d;g[].size=%d!\n", x, k, dp[x][k], g[x].size());
        }
    }
    for(int i = 1; i < sz[x]; i ++)
        dp[x][i] ++;
}

int main()
{
    freopen("tree2.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &t);
    while(t --)
    {
        scanf("%d %d", &n, &m);
        for(int i = 2; i <= n; i ++)
        {
            scanf("%d", &fa);
            g[fa].push_back(i);
        }
        dfs(1, 0);
        for(int i = 0; i <= n; i ++)
            ans = max(ans, dp[1][i]);
        printf("%d\n", ans);
        for(int i = 1; i <= n; i ++)
            for(int j = 0; j <= n; j ++)
                dp[i][j] = leaf[i][j] = 0;
        for(int i = 1; i <= n; i ++)
            g[i].clear();
        for(int i = 1; i <= n; i ++)
            sz[i] = 0;
        ans = 0;
    }
}
