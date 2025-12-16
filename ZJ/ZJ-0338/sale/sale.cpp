#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int mod = 998244353;
constexpr int maxn = 5e3 + 10;
int a[maxn];
int s[maxn];
int pos[maxn];
int dp[maxn][maxn][2];
int quick_pow(int b , int p)
{
    b %= mod;
    int ret = 1;
    while(p)
    {
        if(p&1)
        {
            ret *= b;
            ret %= mod;
        }
        b *= b;
        b %= mod;
        p >>= 1;
    }
    return ret;
}
int ans = 0;
int v[maxn];
int n , m;
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c , t;
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&m);
        for(int i = 1; i <= n; ++i)
        {
            scanf("%lld",a + i);
        }
        sort(a + 1 , a + n + 1);
        reverse(a + 1 , a + n + 1);
        if(c == 18)
        {
            int ans = quick_pow(2 , n);
            printf("%lld\n",ans);
        }
        else if(m == 2)
        {
            int ans = quick_pow(2 , n - 1);
            int k;
            for(int i = 1; i <= n; ++i)
            {
                if(a[i] < a[1] / 2)
                {
                    k = i;
                    break;
                }
            }
            //cerr << k << endl;
            ans += quick_pow(2 , k - 2);
            ans %= mod;
            ans += quick_pow(2 , n - k + 1);
            ans %= mod;
            ans -= 1;
            printf("%lld\n",ans);
        }


    }
    return 0;
}
