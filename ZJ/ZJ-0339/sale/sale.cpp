#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int maxn = 5e3+10;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
constexpr int mod = 998244353;
constexpr double eps = 1e-6;
void read(int &);

typedef struct node
{
    double w;
    int wi;
    int id,now;
    bool operator<(const node& x)const
    {
        if(fabs(w-x.w)<eps)
        {
            if(wi==x.wi)
            {
                return id<x.id;
            }
            else
            {
                return wi>x.wi;
            }
        }
        else
        {
            return w>x.w;
        }
    }
}node;

int n,m;
int sub;
int wi[maxn];
node ww[maxn];
int sum2[maxn];

int qpow(int base,int ci)
{
    int ret=1;
    while(ci)
    {
        if(ci&1)
        {
            ret=ret*base%mod;
        }
        base=base*base%mod;
        ci>>=1;
    }
    return ret;
}

inline void add(int &x,int y)
{
    x+=y;
    if(x>=mod)
    {
        x-=mod;
    }
}

int dp1[30];
void sub1()
{
    int ans=0;
    for(int i=0;i<=(1<<n)-1;++i)
    {
        int tal1=0;
        for(int j=0;j<n;++j)
        {
            ww[j].w=wi[j+1]/((i&(1<<j))==0 ? 1 : 2);
            ww[j].id=j;
            ww[j].now=((i&(1<<j))==0 ? 1 : 2);
            ww[j].wi=wi[j+1];
        }
        sort(ww,ww+n);
        int tmpm=m;
        for(int j=0;j<n;++j)
        {
            if(tmpm>=ww[j].now)
            {
                tmpm-=ww[j].now;
                tal1+=ww[j].wi;
            }
        }
        memset(dp1,0,sizeof dp1);
        for(int j=0;j<n;++j)
        {
            for(int k=m;k>=ww[j].now;--k)
            {
                dp1[k]=max(dp1[k],dp1[k-ww[j].now]+ww[j].wi);
            }
        }
        if(dp1[m]==tal1)
        {
            add(ans,1);
        }
    }
    printf("%lld\n",ans);
}

void solve()
{
    read(n);
    read(m);
    for(int i=1;i<=n;++i)
    {
        read(wi[i]);
    }
    if(sub==18)
    {
        printf("%lld\n",qpow(2,n));
        return;
    }
    if(sub<=5)
    {
        sub1();
        return;
    }

    int ans=0;
    sort(wi+1,wi+1+n);
    for(int i=2;i<n;++i)
    {
        for(int j=1;j<i;++j)
        {
            int w=wi[i]+wi[j];
            int k=upper_bound(wi+1,wi+1+n,w)-wi;
            if(k>n)
            {
                break;
            }
            add(ans,(n-k+1)*sum2[i-j-1]%mod);
        }
    }
    for(int i=1;i<n;++i)
    {
        if(wi[i]*2>wi[i+1])
        {
            ++ans;
        }
    }
    printf("%lld\n",(sum2[n]-ans+mod)%mod);
}

void init()
{
    sum2[0]=1;
    for(int i=1;i<maxn;++i)
    {
        sum2[i]=(sum2[i-1]<<1)%mod;
    }
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    init();
    int t;
    read(sub);
    read(t);
    while(t--)
    {
        solve();
    }

    return 0;
}








void read(int &x)
{
    x=0;
    int f=1;
    signed c=getchar_unlocked();
    while(!isdigit(c))
    {
        if(c=='-')
        {
            f=-1;
        }
        c=getchar_unlocked();
    }
    while(isdigit(c))
    {
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar_unlocked();
    }
    x*=f;
}
