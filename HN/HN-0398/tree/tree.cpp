#include<bits/stdc++.h>
using namespace std;
const int N = 100;
int T, n, m, x, cnt, hc[N], b[N], dp[N][N], num, ans;
struct node
{
    int v, h;
}a[N];
void add(int x, int y)
{
    a[++cnt].v = y;
    a[cnt].h = hc[x];
    hc[x] = cnt;
}
void dfs(int k, int fa)
{
    dp[k][b[k]] = 1;
    for (int i = hc[k];i;i = a[i].h)
    {
        if (a[i].v == fa)
        {
            continue;
        }
        dfs(a[i].v, k);
        for (int j = 0;j <= n;j++)
        {
            dp[k][j] |= dp[a[i].v][j];
        }
    }
    for (int i = 0;i <= n;i++)
    {
        if (!dp[k][i])
        {
            num += i;
            break;
        }
    }
}
void init(int k)
{
    if (k == n)
    {
        num = 0;
        for (int i = 1;i <= n;i++)
        {
            for (int j = 0;j <= n;j++)
            {
                dp[i][j] = 0;
            }
        }
        dfs(1, 1);
        ans = max(ans, num);
        return;
    }
    k++;
    for (int i = 0;i < n;i++)
    {
        b[k] = i;
        init(k);
    }
}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    cin >> T;
    while (T--)
    {
        cin >> n >> m;
        for (int i = 2;i <= n;i++)
        {
            cin >> x;
            add(i, x), add(x, i);
        }
        init(0);
        cout << ans << "\n";
        cnt = ans = 0;
        for (int i = 1;i <= n;i++)
        {
            hc[i] = 0;
        }
    }
    return 0;
}
