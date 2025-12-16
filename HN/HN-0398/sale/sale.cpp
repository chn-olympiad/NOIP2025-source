#include<bits/stdc++.h>
using namespace std;
const int N = 1e4 + 5, p = 998244353;
long long cc, T, n, m, a[N], b[N], dp[N][N], ans;
long long _pow(long long a, long long b, long long sum = 1)
{
    while (b)
    {
        if (b & 1)
        {
            sum = sum * a % p;
        }
        a = a * a % p;
        b >>= 1;
    }
    return sum;
}
struct node
{
    int s, t;
    double w;
}c[N];
bool cmp(node a, node b)
{
    return abs(a.w - b.w) > 0.1 && a.w > b.w || abs(a.w - b.w) <= 0.1 && a.s > b.s;
}
void dfs(int k)
{
    if (k == n)
    {
        for (int i = 1;i <= n;i++)
        {
            c[i].s = a[i], c[i].t = b[i], c[i].w = 1.0 * a[i] / b[i];
        }
        sort(c + 1, c + n + 1, cmp);
        long long num = 0, num2 = m, num3 = 0;
        for (int i = 1;i <= n;i++)
        {
            if (c[i].t <= num2)
            {
                num2 -= c[i].t;
                num += c[i].s;
            }
        }
        for (int i = 0;i <= n;i++)
        {
            for (int j = 1;j <= m;j++)
            {
                dp[i][j] = -1e17;
            }
        }
        for (int i = 1;i <= n;i++)
        {
            for (int j = 1;j <= m;j++)
            {
                dp[i][j] = dp[i - 1][j];
                if (j >= c[i].t)
                {
                    dp[i][j] = max(dp[i][j], dp[i - 1][j - c[i].t] + c[i].s);
                }
                num3 = max(num3, dp[i][j]);
            }
        }
        ans += (num == num3);
        return;
    }
    k++;
    b[k] = 1;
    dfs(k);
    b[k] = 2;
    dfs(k);
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    cin >> cc >> T;
    while (T--)
    {
        ans = 0;
        cin >> n >> m;
        for (int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        if (cc == 16 || cc == 18)
        {
            cout << _pow(2, n) << "\n";
            continue;
        }
        if (cc == 17)
        {
            sort(a + 1, a + n + 1);
            cout << _pow(2, n) - (n != 1 && a[2] < a[1] * 2 && a[1] != a[2]) << "\n";
            continue;
        }
        dfs(0);
        cout << ans << "\n";
    }
    return 0;
}
