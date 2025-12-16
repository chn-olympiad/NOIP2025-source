/*
open ll
*/
#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;
const ll N = 5e3+5,mod = 998244353;
struct node
{
    bool is_er;
    ll ai;
    double val;
}b[N];
ll T,n,m,a[N],test_num;
bool pd1;

inline ll read()
{
    char cc = getchar_unlocked();
    ll ch = 0;
    while(cc<'0'||cc>'9')
    {
        cc = getchar_unlocked();
    }
    while(cc>='0'&&cc<='9')
    {
        ch = (ch<<3)+(ch<<1)+cc-'0';
        cc = getchar_unlocked();
    }
    return ch;
}

inline void write(ll x)
{
    if(x<10)
    {
        putchar(x+'0');
        return;
    }
    write(x/10);
    putchar(x%10+'0');
}

inline bool cmp(node x,node y)
{
    if(x.val==y.val) return x.ai > y.ai;
    return x.val>y.val;
}

inline void solve1()
{
    ll ans=0;
    for(ll i=0;i<(1<<n);i++)
    {
        for(ll j=1;j<=n;j++)
        {
            if((i>>(j-1))&1)
            {
                b[j].is_er = 1;
                b[j].val = (double)a[j]/2.0;
            }
            else
            {
                b[j].is_er = 0;
                b[j].val = a[j];
            }
            b[j].ai = a[j];
        }
        sort(b+1,b+1+n,cmp);
        ll cnt = 0,res = m;
        for(ll j=1;j<=n;j++)
        {
            ll fu = (b[j].is_er)?2:1;
            if(res<fu) continue;
            res -= fu;
            cnt += b[j].ai;
        }
        ll maxn=0,cnt2;
        for(ll h=0;h<(1<<n);h++)
        {
            res = m,cnt2 = 0;
            for(ll l=1;l<=n;l++)
            {
                if((h>>(l-1))&1)
                {
                    res -= (b[l].is_er)?2:1;
                    cnt2 += b[l].ai;
                }
            }
            if(res<0) continue;
            maxn = max(maxn,cnt2);
        }
        if(cnt >= maxn)
        {
//            cout << cnt << ' ' << maxn << endl;
            ++ans;
        }
    }
    write(ans%mod);
    putchar('\n');
}

ll fast_pow(ll x,ll y)
{
    x %= mod;
    ll res = 1;
    while(y)
    {
        if(y&1) res = res*x%mod;
        x = x*x%mod;
        y >>= 1;
    }
    return res;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    test_num = read(),T = read();
    while(T--)
    {
        pd1=0;
        n = read(),m = read();
        for(ll i=1;i<=n;i++)
        {
            a[i] = read();
            if(i>1&&a[i]!=a[i-1]) pd1=1;
        }
        if(!pd1)
        {
            write(fast_pow(2,n));
            continue;
        }
        solve1();
    }
    return 0;
}
