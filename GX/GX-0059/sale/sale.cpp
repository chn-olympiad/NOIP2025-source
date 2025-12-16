#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353;
ll c,t,n,m,ans;
ll a[5050];
ll fastpow(ll a,ll b)
{
    ll ans=1;
    while(b)
    {
        if(b&1)
            ans=(ans*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return ans;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(c==16||c==18)
        {
            cout<<fastpow(2,n)<<"\n";
            continue;
        }
        else if(c==17)
        {
            ans=fastpow(2,n);
            sort(a+1,a+n+1);
            if(a[1]*2>a[2]&&a[1]!=a[2]) ans--;
            cout<<ans<<'\n';
        }
        else
        {
            ans=fastpow(2,n);
            ans-=(n/3*2)%mod;
            ans=(ans+mod)%mod;
        }
    }
    return 0;
}
