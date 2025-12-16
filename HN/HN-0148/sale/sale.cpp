#include <bits/stdc++.h>
#define int long long
#define ll long long
using namespace std;

const int mod = 998244353;
const int N = 5005;
int n, m, dp[N][N * 2], cnt;

struct Node
{
    int a, w, id;
    double d;
} a[N], b[N];

bool cmp(Node a, Node b)
{
    if (a.d != b.d) return a.d > b.d;
    else if (a.a != b.a) return a.a > b.a;
    else return a.id < b.id;
}

int work()
{
    fill(&dp[0][0], &dp[n][m] + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= m; j++)
        {
            if (j + a[i].w > m) dp[i][j] = dp[i - 1][j];
            else dp[i][j] = max(dp[i - 1][j + a[i].w] + a[i].a, dp[i - 1][j]);
        }
    }
    // cout << '\n';
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 0; j <= m; j++)
    //     {
    //         cout << dp[i][j] << ' ';
    //     }
    //     cout << '\n';
    // }
    // cout << '\n';
    int maxn = 0;
    for (int i = 0; i <= m; i++)
    {
        maxn = max(maxn, dp[n][i]);
    }
    return maxn;
}

void dfs(int p)
{
    if (p > n)
    {
        int ans = work(), tmpm = m, tot = 0;
        for (int i = 1; i <= n; i++)
        {
            b[i] = a[i];
            // cout << a[i].w << ' ';
        }
        sort(b + 1, b + n + 1, cmp);
        for (int i = 1; i <= n; i++)
        {
            if (tmpm >= b[i].w)
            {
                tmpm -= b[i].w;
                tot += b[i].a;
            }
        }
        if (tot == ans)
        {
            cnt = (cnt + 1) % mod;
        }
        // cout << ans << ' ' << tot << '\n';
        return;
    }
    a[p].w = 1;
    a[p].d = 1.0 * a[p].a / a[p].w;
    dfs(p + 1);
    a[p].w = 2;
    a[p].d = 1.0 * a[p].a / a[p].w;
    dfs(p + 1);
}

void solve()
{
    cin >> n >> m;
    cnt = 0;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i].a;
        a[i].id = i;
    }
    dfs(1);
    cout << cnt << '\n';
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c, T;
    cin >> c >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}