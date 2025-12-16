#include<cstdio>
#include<algorithm>
#include<cstring>
typedef long long ll;
ll read()
{
    ll x=0,f=1;char ch=getchar();
    while(ch<48||ch>57){if(ch=='-')f=-1;ch=getchar();}
    while(48<=ch&&ch<=57){x=(x*10)+(ch^48);ch=getchar();}
    return x*f;
}

inline ll max(ll x,ll y){return (x>y)?x:y;}

inline ll min(ll x,ll y){return (x<y)?x:y;}

const ll mod=998244353;

inline ll Q_pow(ll a,ll b,ll p)
{
    ll ans=1;a%=p;

    for(;b;b>>=1)
    {
        if(b&1)ans=(ans*a)%p;
        a=(a*a)%p;
    }

    return ans;
}

const int N=2e5+10;

struct node{
    ll val,id,w;
}A[N];

bool cmp3(node a,node b)
{
    return a.id<b.id;
}

bool cmp(node a,node b)
{
    if(a.val==b.val)
        return a.id>b.id;

    return a.val<b.val;
}

bool cmp2(node a,node b)
{
    if(a.val*b.w==b.val*a.w)
    {
        if(a.val==b.val)
            return a.id<b.id;

        return a.val>b.val;
    }

    return a.val*b.w>b.val*a.w;
}

ll B[N];

ll n,m;

namespace case1{

    void solve()
    {
        ll ans=Q_pow(2,n,mod);

        for(int i=n-1;i>=1;i--)
        {
            if(2*A[i].val>A[n].val)
            {
                ll ret=A[n].val-A[i].val;
                int pos=std::lower_bound(B+1,B+1+i,ret)-B-1;

                (ans-=Q_pow(2,pos,mod))%=mod;
            }
            else
                break;
        }

        printf("%lld\n",(ans+mod)%mod);
    }


}

namespace case2{

    void solve()
    {
        ll ans=Q_pow(2,n,mod);

        if(B[1]<B[2])
            --ans;

        printf("%lld\n",(ans%mod+mod)%mod);
    }

}

namespace case3{

    ll dp[N];

    void solve()
    {
        ll C=0,cnt=0;

        for(int s=0;s<(1<<n);s++)
        {
            std::sort(A+1,A+1+n,cmp3);

            for(int i=1;i<=n;i++)
                A[i].w=((s>>(i-1))&1)+1;

            ll maxm=0,sum=m,ret=0;

            for(int i=1;i<=m;i++)
                dp[i]=-(1ll<<60);
            dp[0]=0;

            for(int i=1;i<=n;i++)
            {
                for(int j=m;j>=A[i].w&&j>=0;j--)
                    dp[j]=max(dp[j],dp[j-A[i].w]+A[i].val);
            }

            for(int i=0;i<=m;i++)
                maxm=max(maxm,dp[i]);

            std::sort(A+1,A+1+n,cmp2);

            for(int i=1;i<=n;i++)
            {
                if(sum>=A[i].w)
                    sum-=A[i].w,ret+=A[i].val;
            }

            if(ret==maxm)
                ++C;
        }

        printf("%lld\n",(C%mod+mod)%mod);
    }

}

void solve()
{
    n=read(),m=read();

    for(int i=1;i<=n;i++)
        A[i].val=read(),A[i].id=i,A[i].w=1;

    std::sort(A+1,A+1+n,cmp);

    for(int i=1;i<=n;i++)
        B[i]=A[i].val;

    if(m==2)
    {
        case1::solve();
        return;
    }

    if(m==2*n-1)
    {
        printf("%lld\n",Q_pow(2,n,mod));
        return;
    }

    case3::solve();
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int c=read(),T=read();

    while(T--)
        solve();

    return 0;
}
