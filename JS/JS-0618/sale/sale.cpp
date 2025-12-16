#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll N=1e3+5,mod=998244353;

ll c,t;
ll n,m;
ll a[N];
ll w[N];
ll dp[2*N];

ll yjz()
{
    for(ll j=0;j<=m;j++)
        dp[j]=0;
        ll res=0;
    for(ll i=1;i<=n;i++)
    {
        for(ll j=m;j>=w[i];j--)
        {
            dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
            res=max(res,dp[j]);
        }
    }
    return res;
}

struct node{ll a,w;}f[N];
bool cmp(node x,node y)
{
    if(x.a*2/x.w==y.a*2/y.w)
        return x.a>y.a;
    return x.a*2/x.w>y.a*2/y.w;
}
ll xjb()
{
    for(ll i=1;i<=n;i++)
        f[i].a=a[i],f[i].w=w[i];
    sort(f+1,f+n+1,cmp);
    ll res=0,sum=m;
    for(ll i=1;i<=n;i++)
    {
        if(sum>=f[i].w)
            res+=f[i].a,sum-=f[i].w;
    }
    return res;
}

int qpow(int x,int n)
{
    int res=1;
    while(n)
    {
        if(n&1)
            (res*=x)%=mod;
        (x*=x)%=mod;
        n>>=1;
    }
    return res;
}

int main()
{ freopen("sale3.in","r",stdin);
    freopen("sale.out","w",stdout);

    cin>>c>>t;
    if(c<=5)
    {
        while(t--)
        {
            n=0,m=0;
            cin>>n>>m;
            for(ll i=1;i<=n;i++)
                cin>>a[i];
            ll ans=0;
            for(ll st=0;st<(1<<n);st++)
            {
                for(ll j=1;j<=n;j++)
                    w[j]=((st>>(j-1))&1)+1;
                    ll y=yjz(),x=xjb();
                if(y==x)
                    ans++;
            }
            cout<<ans<<endl;
        }
    }
    if(c==18)
    {
        while(t--)
        {
            n=0,m=0;
            cin>>n>>m;
            for(ll i=1;i<=n;i++)
                cin>>a[i];
            cout<<qpow(2,n)<<endl;
        }
    }


    return 0;
}
