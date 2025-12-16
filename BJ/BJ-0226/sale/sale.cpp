#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll N=5000+10;
ll c,T;
ll n,m;
ll a[N];
struct node
{
    ll id,v,w;
}b[N];
bool cmp(node x,node y)
{
    if(x.v==y.v)
    {
        if(a[x.id]==a[y.id])
            return x.id<y.id;
        return a[x.id]>a[y.id];
    }
    return x.v>y.v;
}
ll dp[N][N<<1];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>m;
        for(ll i=1;i<=n;i++)
            cin>>a[i];
        // if(c<=6)
        if(1)
        {
            ll ans=0;
            ll lim=1<<n;
            for(ll s=0;s<lim;s++)
            {
                for(ll i=1;i<=n;i++)
                {
                    ll fw=1+bool(s&(1<<(i-1)));
                    b[i].v=fw*a[i];
                    b[i].id=i;
                    b[i].w=3-fw;
                }
                sort(b+1,b+n+1,cmp);
                ll mon=m,res=0;
                for(ll i=1;i<=n;i++)
                {
                    if(mon>=b[i].w)
                    {
                        mon-=b[i].w;
                        res+=a[b[i].id];
                    }
                }
                for(ll i=0;i<=m;i++)
                    dp[0][i]=0;
                for(ll i=1;i<=n;i++)
                {
                    for(ll j=0;j<=m;j++)
                    {
                        dp[i][j]=dp[i-1][j];
                        if(j>=b[i].w)
                            dp[i][j]=max(dp[i-1][j-b[i].w]+a[b[i].id],dp[i][j]);
                    }
                }
                ll rel=0;
                for(ll i=0;i<=m;i++)
                    rel=max(res,dp[n][i]);
                bitset<3> bs(s);
                // cout<<bs<<" "<<rel<<" "<<res<<endl;
                if(rel==res)
                    ans++;
            }
            cout<<ans<<"\n";
        }
    }
    return 0;
}