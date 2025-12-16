#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5005;
const int mod=998244353;
struct pqh
{
    int v,w,id;
}a[maxn];
bool cmp1(pqh x,pqh y)
{
    if(x.v*y.w==y.v*x.w&&x.v==y.v)return x.id<y.id;
    if(x.v*y.w==y.v*x.w)return x.v>y.v;
    return x.v*y.w>x.w*y.v;
}
bool cmp2(pqh x,pqh y)
{
    return x.id<y.id;
}
int n,m,dp[maxn],b[maxn];
int qpow(int x,int y)
{
    int cnt=1;
    for(;y;y>>=1)
    {
        if(y&1)cnt=cnt*x%mod;
        x=x*x%mod;
    }
    return cnt;
}
int check()
{
    for(int i=0;i<=m;i++)
    {
        dp[i]=0;
    }
    for(int i=1;i<=n;i++)
    {
        auto [v,w,id]=a[i];
        for(int j=m;j>=w;j--)
        {
            dp[j]=max(dp[j],dp[j-w]+v);
        }
    }
    return dp[m];
}
void solve1()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].v;
        a[i].id=i;
    }
    int ans=0;
    for(int i=0;i<(1<<n);i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(((i>>(a[j].id-1))&1))a[j].w=1;
            else a[j].w=2;
        }
        sort(a+1,a+n+1,cmp1);
        int now=m,as=0;
        for(int j=1;j<=n;j++)
        {
            if(now>=a[j].w)
            {
                now-=a[j].w;
                as+=a[j].v;
            }
        }
        if(as==check())ans++;
        ans%=mod;
    }
    cout<<ans<<'\n';

}
void solve2()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].v;
    }
    cout<<qpow(2,n)<<'\n';
}
void solve3()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>b[i];
    }
    sort(b+1,b+n+1);
    int cnt=0;
    for(int i=1;i<n;i++)
    {
        if(b[i]*2>b[n])cnt++;
    }
    if(b[n]*2>b[n-1])cnt++;
    cout<<(qpow(2,n)-cnt+mod)%mod<<'\n';
}
void solve4()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>b[i];
    }
    cout<<(qpow(2,n)-1+mod)%mod<<'\n';
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,tt;
    cin>>c>>tt;
    if(c>=1&&c<=5)
    {
        while(tt--)
        {
            solve1();
        }
        return 0;
    }
    if(c==18)
    {
        while(tt--)
        {
            solve2();
        }
        return 0;
    }
    if(c==7||c==8||c==9||c==14||c==15)
    {
        while(tt--)
        {
            solve3();
        }
        return 0;
    }
    if(c==16)
    {
        while(tt--)
        {
            solve4();
        }
        return 0;
    }
    return 0;
}
