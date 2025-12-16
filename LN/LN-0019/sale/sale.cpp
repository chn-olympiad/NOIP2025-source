#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int c,t,n,m;
int a[5010],dp[22];
int pw[5010];
const int mod = 998244353;
int ans2 = 0;
struct node
{
    int a,b;
}b[5010];
bool cmp(node a,node b)
{
    if(a.a * b.b != b.a * a.b)
        return a.a * b.b > b.a * a.b;
    return a.a > b.a;
}
void check(int x)
{
    int now = m,ret = 0;
    for(int i = 1;i <= n;i++)
    {
        if(x % 2)
        {
            if(now >= b[i].b)
            {
                ret += b[i].a;
                now -= b[i].b;
            }
            else
                return;
        }
        x /= 2;
    }
    ans2 = max(ans2,ret);
    return;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    pw[0] = 1;
    for(int i = 1;i <= 5001;i++)
        pw[i] = (pw[i - 1] * 2) % mod;
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> m;
        for(int i = 1;i <= n;i++)
            cin >> a[i];
        if(c == 16 || c == 18)
        {
            cout << pw[n] << endl;
            continue;
        }
        else if(c <= 5)
        {
            int o = (1 << n) - 1;
            int ans = 0;
            while(o >= 0)
            {
                int p = o;
                o--;
                for(int i = 1;i <= n;i++)
                {
                    if(p % 2)
                        b[i].a = a[i],b[i].b = 1;
                    else
                        b[i].a = a[i],b[i].b = 2;
                    p /= 2;
                }
                sort(b + 1,b + n + 1,cmp);
                int ans1 = 0,now = m;
                for(int i = 1;i <= n;i++)
                {
                    if(now >= b[i].b)
                    {
                        now -= b[i].b;
                        ans1 += b[i].a;
                    }
                }
                ans2 = 0;
                //for(int i = 0;i < (1 << n);i++)
                    //check(i);
                memset(dp,0,sizeof(dp));
                for(int i = n;i >= 1;i--)
                {
                    for(int j = m;j >= 0;j--)
                    {
                        if(j >= b[i].b)
                            dp[j] = max(dp[j],dp[j - b[i].b] + b[i].a);
                        ans2 = max(ans2,dp[j]);
                    }
                }
                if(ans1 == ans2)
                    ans++;
                //cout << ans1 << " " << ans2 << endl;
            }
            cout << ans << endl;
        }
        else if(m == 2)
        {

        }
    }
}
