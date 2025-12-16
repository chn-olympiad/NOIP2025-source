#include <bits/stdc++.h>
using namespace std;
const int maxn = 8005, maxm = 8005;
struct node
{
    int id, nxt;
} edge[25];
int len, hd[25], n, m;
void add(int u, int v)
{
    edge[++len].id = v;
    edge[len].nxt = hd[u];
    hd[u] = len;
}
int dp[20][1 << 19], siz[25], tmp[1 << 19]; //dp[i][j] 表示以i为根，集合为j的最大值
void dfs(int now)
{
    siz[now] = 1;
    dp[now][1] = 1;
    for (int i = 1; i <= n - 1; i++)
        dp[now][1 << i] = 0;
    for (int i = hd[now]; i; i = edge[i].nxt)
    {
        int id = edge[i].id;
        dfs(id), siz[now] += siz[id];
        memset(tmp, 0, sizeof(tmp));
        for (int j = 0; j < (1 << n - 1); j++)
        {
            if (__builtin_popcount(j) >= siz[now]) continue;
            for (int k = j; k; k = (k - 1) & j)
                if (dp[id][k] != -1)
                    tmp[j] = max(tmp[j], dp[id][k] + dp[now][j ^ k]);
        }
        for (int j = 0; j < (1 << n - 1); j++)
            dp[now][j] = tmp[j];
    }
}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        len = 0;
        memset(hd, 0, sizeof(hd));
        memset(dp, -1, sizeof(dp));
        for (int i = 2; i <= n; i++)
        {
            int p;
            cin >> p, add(p, i);
        }
        dfs(1);
        int ans = 0;
        for (int i = 0; i < (1 << n - 1); i++)
            ans = max(ans, dp[1][i]);
        cout << ans << '\n';
    }
    return 0;
}