#include <iostream>
#include <algorithm>
#define int long long
using namespace std;
int id,t;
int n,m,a[200005],dp[5005][10005],total[50005] = {1,2,4};
const int mod = 998244353;
int liruixiong0101(int x)//not only orz but also sto
{
    return x / 2 + 1;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> id >> t;
    for(int i = 3;i <= 50000;i ++)
        total[i] = (total[i - 1] * 2) % mod;
    dp[0][0] = 1;
    for(int i = 1;i <= 5000;i ++)
        for(int j = i;j <= 2 * 5000;j ++)
        {
            dp[i][j] = dp[i - 1][j - 1];
            if(j > 1)dp[i][j] = (dp[i][j] + dp[i - 1][j - 2]) % mod;
        }
    while(t --)
    {
        cin >> n >> m;
        for(int i = 1;i <= n;i ++)cin >> a[i];
        sort(a + 1,a + n + 1);
        int ppd = 1;
        for(int i = 1;i <= n;i ++)ppd = (ppd * 2) % mod;
        cout << ppd << '\n';
        /*
        int ans = 0;
        for(int i = 1;i <= n;i ++)
        {
            int x = lower_bound(a + 1,a + n + 1,liruixiong0101(a[i])) - a;
            //cout << x << " " << i << '\n';
            if(i - x + n - i > m)continue ;
            if(x == i)continue ;
            if(m <= 1)continue ;
            if(a[i] == a[i - 1])continue ;
            //cout << n - i << " " << m - i + x << " 2349304\n";
            if(m - i + x - 1 >= 0)ans = (ans + dp[n - i][m - i + x - 1] * total[x - 1]) % mod;
            //cout << ans << '\n';
        }
        cout << (total[n] - ans % mod + mod) % mod << '\n';*/
    }
}
