#include <bits/stdc++.h>
using namespace std;
#define int long long 
#define gt getchar_unlocked
inline int read()
{
    int x = 0,f = 1;
    char ch = gt();
    while(!isdigit(ch))
    {
        if(ch == '-') f = -1;
        ch = gt();
    }
    while(isdigit(ch))
    {
        x = (x<<3)+(x<<1)+(ch^'0');
        ch = gt();
    }
    return x*f;
}
constexpr int mod = 998244353;
constexpr int maxn = 5e3+10;
int a[maxn];
int price[maxn];
int temp[maxn];
int order[maxn];
int n,m;
bool cmp(int a,int b)
{
    return temp[a]<temp[b];
}
int qp(int b,int p)
{
    int res = 1;
    while(p)
    {
        if(p&1)
        {
            res *= b;
            res %= mod;
        }
        b *= b;
        b %= mod;
        p>>=1;
    }
    return res;
}
int c;
void sub1()
{
    int ans = 1;
    if(n<=2)
    {
        ans = pow(2,n);
        printf("%lld\n",ans);
        return;
    }
    int hfmax = a[n]/2;
    int hfsc = a[n-1]/2;
    if(hfmax>=a[n-2])
    {
        ans *= 2;
    }
    if(hfsc>=a[n-2])
    {
        ans *= 2;
    }
    ans *= qp(2,n-2);
    ans %= mod;
    printf("%lld\n",ans);
}
void sub2()
{
    printf("qwq\n");
}
void work()
{
    int ans = 1;
    int maxx = 0;
    for(int i = 0;i<=(1<<n)-1;++i)
    {
        int tmp = i;
        int cnt = 1;
        while(tmp)
        {
            temp[cnt] = (a[cnt]<<(tmp&1));
            price[cnt] = 2-(tmp&1);
            ++cnt;
            tmp>>=1;
        }
        sort(order+1,order+n+1);
        int sum = 0;
        int sum2 = 0;
        for(int i = 1;i<=n;++i)
        {
            if(sum2+price[i]<=m)
            {
                sum += a[i];
                sum2 += price[i];
            }
            else break;
        }
        if(maxx<sum)
        {
            maxx = sum;
            ans = 1;
        }
        else if(maxx == sum)
        {
            ++ans;
        }
    }
    printf("%lld\n",ans);
}
void solve()
{
    n = read();
    m = read();
    for(int i = 1;i<=n;++i)
    {
        a[i] = read();
        order[i] = i;
    }
    sort(a+1,a+n+1);
    int ans = 1;
    if(m == 2)
    {
        sub1();
    }
    else if(c == 18)
    {
        sub2();
    }
//    else if(m == 2*n-1)
//    {
//        sub3();
//    }
//    else if(m == 2*n-2)
//    {
//        sub4();
//    }
    else
    {
        work();
    }
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c = read();
    int t = read();
    while(t--)
    {
        solve();
    }
    return 0;
}
