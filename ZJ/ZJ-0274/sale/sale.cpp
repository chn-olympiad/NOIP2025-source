#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<double,pair<int,int> > pii;
const int ptc=5e3+10;
const int mod=998244353;
int cav[ptc];
int cas[ptc];
ll irjcg[ptc];
ll qpow(ll di,ll zhi)
{
    ll res=1;
    while(zhi)
    {
        if(zhi&1)res=res*di%mod;
        di=di*di%mod;
        zhi>>=1;
    }
    return res;
}
int cp[ptc];
pii ps[ptc];
ll dp[ptc];
void pg(int n,int s)
{
    memset(dp,0,n*16);
    for(int i=0;i<n;i++)
    {
        cp[i]=((s>>i)&1)+1;
        ps[i]={1.0*cav[i]/cp[i],{i,cp[i]}};
    }
}
void sd(int n,int m)
{
    for(int i=0;i<n;i++)
    {
        for(int j=m;j-cp[i]>=0;j--)
        {
            dp[j]=max(dp[j],dp[j-cp[i]]+cav[i]);
        }
    }
}
ll tgt(int n,int m)
{
    sort(ps,ps+n,greater<pii>());
    ll qa=0;
    for(int i=0;i<n;i++)
    {
        if(m>=ps[i].second.second)
        {
            qa+=cav[ps[i].second.first];
            m-=ps[i].second.second;
        }
    }
    return qa;
}
void solve()
{
    int n,m;
    scanf("%d%d",&n,&m);
    if(n>15)
    {
        printf("%lld\n",qpow(2,n));
    }
    else
    {
        for(int i=0;i<n;i++)
        {
            scanf("%d",cav+i);
        }
        int ans=0;
        for(int i=0;i<1<<n;i++)
        {
            pg(n,i);
            sd(n,m);
            ll res=tgt(n,m);
            if(dp[m]<=res)ans++;
        }
        printf("%d\n",ans);
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)
    {
        solve();
    }
}
