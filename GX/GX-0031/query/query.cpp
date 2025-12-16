#include <iostream>
#include <algorithm>
using namespace std;
typedef __int128 ll;
const ll N = 5e4+5,mod = (1<<63);
ll n,a[N],q,val[N];

inline ll read()
{
    char cc = getchar_unlocked();
    ll ch = 0,f=1;
    while(cc<'0'||cc>'9')
    {
        if(cc=='-') f=-1;
        cc = getchar_unlocked();
    }
    while(cc>='0'&&cc<='9')
    {
        ch = (ch<<3)+(ch<<1)+cc-'0';
        cc = getchar_unlocked();
    }
    return f*ch;
}

inline void write(ll x)
{
    if(x<0)
    {
        putchar('-');
        x=-x;
    }
    if(x<10)
    {
        putchar(x+'0');
        return;
    }
    write(x/10);
    putchar(x%10+'0');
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

void solve(ll l,ll r)
{
    for(ll i=1;i<=n;i++)
    {
        for(ll len=l;len<=r;len++)
        {
            for(ll k=1;k+len-1<=n;k++)//k-j
            {
                ll j = k+len-1;
                if(i<k||i>j) continue;
                ll res = 0;
                for(ll h=k;h<=j;h++)
                {
                    res += a[h];
                }
                val[i] = max(val[i],res);
            }
        }
    }
    ll cnt,ans=0;
    for(ll i=1;i<=n;i++)
    {
        ll ni = fast_pow(val[i],mod-2);
        cnt = i*ni%mod;
        ans ^= cnt;
    }
    write(ans);
    putchar('\n');
}

void reset()
{
    for(ll i=1;i<=n;i++)
    {
        val[i] = -100000000;
    }
}

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n = read();
    for(ll i=1;i<=n;i++) a[i] = read();
    q = read();
    for(ll i=1,x,y;i<=q;i++)
    {
        reset();
        x = read(),y = read();
        solve(x,y);
    }
    return 0;
}
