#include <bits/stdc++.h>
using namespace std;

const int N = 8e3+3;
int T;

int n, m, p[N], sz[N];
int dp[N][2], num[N][2];
vector<int> g[N];

void dfs(int u)
{
    sz[u] = 1;
    dp[u][0] = dp[u][1] = num[u][0] = num[u][1] = 0;
    int mxsz = 0, mxv = -1, mxdp = 0;
    for(int i = 0; i < (int)g[u].size(); i++)
    {
        int v = g[u][i];
        dfs(v);
        sz[u] += sz[v];
        if(sz[v] > mxsz)
        {
            mxsz = sz[v];
            mxv = v;
        }
        dp[u][1] += max(dp[v][0], dp[v][1]);
        if(dp[v][0] == dp[v][1]) mxdp = max(mxdp, max(num[v][0], num[v][1]));
        else if(dp[v][0] > dp[v][1]) mxdp = max(mxdp, num[v][0]);
        else mxdp = max(mxdp, num[v][1]);
    }
    if(mxsz)
    {
        dp[u][0] = dp[mxv][0]+sz[u];
        dp[u][1] += mxdp+2;
        num[u][1] = mxdp+1;
        num[u][0] = sz[u]-1;
    }
    else
    {
        dp[u][0] = dp[u][1] = 1;
        num[u][0] = num[u][1] = 0;
    }
}

int main() //err
{
    ios::sync_with_stdio(0); cin.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> T;
    while(T--)
    {
        cin >> n >> m;
        for(int i = 2; i <= n; i++)
        {
            cin >> p[i];
            g[p[i]].push_back(i);
        }
        dfs(1);
        cout << max(dp[1][0], dp[1][1]) << '\n';
        // for(int i = 1; i <= n; i++) cout << dp[i][0] << ' ' << dp[i][1] << ' ' << num[i][1] << '\n';
        for(int i = 1; i <= n; i++) g[i].clear();
    }
    return 0;
}