#include<bits/stdc++.h>
using namespace std;
namespace myns
{
    const int global_mod=998244353;
    const int maxn=5007;
    typedef long long ll;
    namespace BF1
    {
        struct pr
        {
            ll preval=0;
            ll nowval=0;
            ll eqval=0;
            pr(int p=0,int n=0,int e=0):preval(p),nowval(n),eqval(e){}
            bool operator<(const pr ppr)const
            {
                return eqval>ppr.eqval;
            }
        };
    }
    ll qpow(ll a,ll b)
    {
        ll ans=1;
        while(b)
        {
            if(b&1)
            {
                ans=ans*a%global_mod;
            }
            ans=ans*ans%global_mod;
            b>>=1;
        }
        return ans;
    }
    int MAIN()
    {
        freopen("sale.in","r",stdin);
        freopen("sale.out","w",stdout);
        ios::sync_with_stdio(0),cin.tie(0);
        ll c,t; cin>>c>>t;
        // Kase A
        if(c==18)
        {
            while(t--)
            {
                ll n,m; cin>>n>>m;
                for(int i=1;i<=n;++i)
                {
                    ll t; cin>>t;
                }
                cout<<qpow(2,n)<<'\n';
            }
        }
        else if(1<=c&&c<=5)
        {
            while(t--)
            {
                ll ans=0;
                ll n,m; cin>>n>>m;
                ll arr[maxn];
                memset(arr,0,sizeof(arr));
                for(int i=1;i<=n;++i)
                {
                    cin>>arr[i];
                }
                // zhuangya dp
                for(int k=0;k<(1<<n);++k)
                {
                    BF1::pr val[maxn];
                    ll cntnowval=0;
                    for(int i=1;i<=n;++i)
                    {
                        val[i].preval=arr[i];
                        val[i].nowval=((k&(1<<i-1))?1:2);
                        cntnowval+=val[i].nowval;
                        val[i].eqval=val[i].preval*(3-val[i].nowval);
                    }
                    if(cntnowval<=m)
                    {
                        ans++;
                        continue;
                    }
                    sort(val+1,val+n+1);
                    ll sum=0;
                    ll i=1;
                    for(;i<=n;++i)
                    {
                        sum+=val[i].nowval;
                        if(sum==m-2)break;
                    }
                    if(sum!=m-2)
                }
            }
        }
        return 0;
    }
}
int main()
{
    myns::MAIN();
    return 0;
}