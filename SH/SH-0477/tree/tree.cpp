// I AW NOIP. All Wrong answer.
#include <bits/stdc++.h>
#define int long long
// 十年 OI 一场空， 不开 long long 见祖宗
#define endl '\n'
// 小心输出超时
using namespace std;
const int N = 17;
int t, n, m, f[N], fl[N][N], s[N], a[N], ans;
int cal()
{
    memset(fl, 0, sizeof fl);
    for (int i = 1; i <= n; i++)
    {
        int tmp = i;
        while (tmp)
            fl[tmp][a[i]] = 1, tmp = f[tmp];
    }
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        int k = 0;
        for (; fl[i][k]; k++)
            ;
        sum += k;
    }
    return sum;
}
void dfs(int x)
{
    if (x > n)
        return ans = max(ans, cal()), void();
    for (int i = 0; i < n; i++)
        a[x] = i, dfs(x + 1), a[x] = 0;
}
signed main()
{
    // 小心输出超时
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while (t--)
    {
        ans = 0;
        cin >> n >> m;
        for (int i = 2; i <= n; i++)
            cin >> f[i];
        for (int i = 1; i <= n; i++)
        {
            int tmp = i;
            while (tmp)
                s[tmp]++, tmp = f[tmp];
        }
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}
// 8pts?
// synb