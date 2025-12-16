#include <bits/stdc++.h>
using namespace std;

vector<int> g[8001];
int n, dp[18][262144];

void dfs(int x, int fa)
{
    memset(dp[x], -1, sizeof(int) * (1 << n));
    dp[x][0] = 0;
    for(int j = 0;j < n;j++)
    {
        dp[x][1 << j] = 0;
    }
    for(int i : g[x])
    {
        if(i == fa)
        {
            continue;
        }
        dfs(i, x);
        for(int j = (1 << n) - 1;j >= 0;j--)
        {
            for(int k = j;k;k = (k - 1) & j)
            {
                if(dp[x][k] != -1 && dp[i][j ^ k] != -1)
                {
                    dp[x][j] = max(dp[x][j], dp[x][k] + dp[i][j ^ k]);
                }
            }
            if(dp[x][0] != -1 && dp[i][j] != -1)
            {
                dp[x][j] = max(dp[x][j], dp[x][0] + dp[i][j]);
            }
        }
    }
    for(int j = 1;j < (1 << n);j++)
    {
        if(dp[x][j] != -1)
        {
            dp[x][j] += (__lg((~j) & -(~j)));
        }
    }
    for(int j = (1 << n) - 1;j >= 0;j--)
    {
        for(int k = j;k;k = (k - 1) & j)
        {
            dp[x][k] = max(dp[x][k], dp[x][j]);
        }
    }
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int m;
        scanf("%d %d", &n, &m);
        for(int i = 1;i <= n;i++)
        {
            g[i].clear();
        }
        for(int i = 2;i <= n;i++)
        {
            int x;
            scanf("%d", &x);
            g[x].push_back(i);
            g[i].push_back(x);
        }
        if(m == 1)
        {
            printf("%d\n", n + 1);
            continue;
        }
        dfs(1, 0);
        int res = 0;
        for(int i = 0;i < (1 << n);i++)
        {
            res = max(res, dp[1][i]);
        }
        printf("%d\n", res);
    }
    return 0;
}