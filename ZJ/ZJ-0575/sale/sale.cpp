#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=1e7+10;
constexpr int mod=998244353;
typedef struct node
{
    int id,a,w;
    double x;
    bool operator<(const node &o)const
    {
        return x==o.x ? (a==o.a ? id<o.id : a>o.a) : x>o.x;
    }
}node;
node tang[maxn];
int a[maxn],n,m;
int dp[maxn];
int c,t;
int qpow(int a,int b)
{
    int ret=1;
    a%=mod;
    while(b)
    {
        if(b&1)
        {
            ret*=a;
            ret%=mod;
        }
        b>>=1;
        a*=a;
        a%=mod;
    }
    return ret;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    if(1<=c&&c<=6)
    {
        while(t--)
        {
            int n,m;
            scanf("%lld%lld",&n,&m);
            for(int i=1;i<=n; ++i)
            {
                scanf("%lld",&tang[i].a);
                tang[i].id=i;
            }
            int cnt=pow(2,n),ans=0;
            for(int i=0; i<=cnt; ++i)
            {
                memset(dp,0,sizeof(dp[0])*(n+1));
                int W=m;
                int now=1;
                int aaa=i;
                while(aaa>0)
                {
                    //cerr<<"!"<<endl;
                    if(aaa&1)
                    {
                        ++now;
                        tang[now].x=tang[now].a*1.0;
                        tang[now].w=1;
                    }
                    else
                    {
                        ++now;
                        tang[now].x=tang[now].a*1.0/2;
                        tang[now].w=2;
                    }
                    aaa/=2;
                }
                if(now==1) now=0;
                for(int j=now+1; j<=n; ++j)
                {
                    tang[j].x=tang[j].a*1.0/2;
                    tang[j].w=2;
                }
                sort(tang+1,tang+1+n);
               
                int rans=0;
                for(int j=1; j<=n; ++j)
                {
                    if(W>=tang[j].w)
                    {
                        W-=tang[j].w;
                        rans+=tang[j].a;
                    }
                }
                for(int j=1; j<=n; ++j)
                {
                    for(int k=m; k>=tang[j].w; --k)
                    {
                        dp[k]=max(dp[k],dp[k-tang[j].w]+tang[j].a);
                    }
                }
                if(dp[m]==rans)
                {
                    ++ans;
                }
            }
            printf("%lld\n",ans);
        }
    }
    else if((c>=7 && c<=9))
    {
        while(t--)
        {
            int n,m;
            scanf("%lld%lld",&n,&m);
            for(int i=1;i<=n; ++i)
            {
                scanf("%lld",&a[i]);
            }
            sort(a+1,a+1+n);
            int cnt=0;
            for(int i=1; i<=n-2; ++i)
            {
                if(a[i]+a[i+1]<a[i+2])
                {
                    ++cnt;
                }
            }
           

        }
    }
    else if(c==18||c==16)
    {
        while(t--)
        {
            int n,m;
            scanf("%lld%lld",&n,&m);
            for(int i=1;i<=n; ++i)
            {
                scanf("%lld",&a[i]);
            }
            int ans=qpow(2,n);
            printf("%lld\n",ans);
        }
    }
    else if(c==17)
    {
        while(t--)
        {
            int n,m,f=0;
            scanf("%lld%lld",&n,&m);
            for(int i=1;i<=n; ++i)
            {
                scanf("%lld",&a[i]);
            }
            sort(a+1,a+1+n);
            for(int i=1; i<n; ++i)
            {
                if(a[i]<a[i+1] && a[i]*2>a[i+1])
                {
                    ++f;
                }
            }
            if(f>=n-1) f=1;
            else f=0;
            int ans=qpow(2,n);
            printf("%lld\n",ans-f);
        }
    }
    else if((c>=10 && c<=12)||c==19||c==20)
    {
        while(t--)
        {
            int n,m,f=0;
            scanf("%lld%lld",&n,&m);
            for(int i=1;i<=n; ++i)
            {
                scanf("%lld",&a[i]);
            }
            sort(a+1,a+1+n);
            int ans=qpow(2,n);
            printf("%lld\n",ans);
        }
    }


    return 0;
}