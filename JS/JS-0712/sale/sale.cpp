#include <bits/stdc++.h>
using namespace std;
#define rep(i, a, b) for(int i = a;i <= b;i++)
#define brep(i, a, b) for(int i = a;i >= b;i--)
typedef long long ll;
const int mod = 998244353, Max = 5e3+5;
ll quick_pow(int a, int x)
{
    if(x == 0)return 1;
    if(x == 1)return a;
    int t = quick_pow(a, x/2);
    t = t*t%mod;
    if(x&1)return t*a%mod;
    else return t;
}
int read()
{
    int x = 0, f = 1;
    char c = getchar();
    while(!isdigit(c)&&c == '-')c = getchar(), f = -1;
    while(isdigit(c))x = x*10+(c-'0'), c = getchar();
    return x*f;
}
void write(ll x)
{
    if(x < 0)
    {
        putchar('-');
        write(-x);
    }
    else if(x > 9)
    {
        write(x/10);
        putchar('0'+x%10);
    }
    else putchar('0'+x);
}
int c, T;
int a[Max], pow2[Max];
void init()
{
    pow2[0] = 1;
    rep(i, 1, 5003)
        pow2[i] = pow2[i-1]*2%mod;
}
ll C(int m, int n)
{
    if(m < 0)return 0;
    if(n-m < m)m = n-m;
    if(m == 0)return 1;
    int res = 1;
    rep(i, 1, m)
    {
        res = res*(n-i+1)/i;
        if(res > mod)res %= mod;
    }
    return res;
}
int main()
{
    //UID:687685
    //Blue Archive!
    //OMG It's ji shu ti, never mind
    //%%% CT_1024 although he AFOed
    //Wasted
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    c = read();T = read();
    init();
    while(T--)
    {
        int n = read(), m = read();
        rep(i, 1, n)a[i] = read();
        sort(a+1, a+n+1);
        ll ans = pow2[n];
        rep(i, 1, n-1)
        {
            int r = lower_bound(a+1, a+n+1, a[i]*2)-a;
            if(a[i]*2 > a[n])r = n+1;
            int x = r-i-1, y = n-r+1;
            ll sum = 0;x *= 2;
            brep(l, r-1, i+1)
            {
                int lft = m-x;
                if(lft < y)continue;
                if(lft > 2*y+1)break;
                if(lft >= y&&lft <= 2*y)//left = 1
                {
                    sum += pow2[i-1]*C(lft-y-1, y)%mod;
                    sum %= mod;
                }
                if(lft > y)//left = 2
                {
                    int pos = lower_bound(a+1, a+l+1, a[l]-a[i])-a;
                    if(a[l]-a[i] < a[1])pos = 1;
                    sum += pow2[pos-1]*C(lft-y-2, y)%mod;
                    sum %= mod;
                }
                x--;
            }
            ans -= sum;
            if(ans < 0)ans += mod;
        }
        write(ans);
        putchar('\n');
    }
    return 0;
}
