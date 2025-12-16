#include<bits/stdc++.h>
using namespace std;
// I will always love Lumine.
namespace myns
{
    typedef long long ll;
    const int maxn=1e5+7;
    ll x[maxn];
    ll y[maxn];
    int MAIN()
    {
        freopen("candy.in","r",stdin);
        freopen("candy.out","w",stdout);
        ios::sync_with_stdio(0),cin.tie(0);
        ll n,m; cin>>n>>m;
        // Input and find the Min x_i+y_i
        ll minsum=1e18;
        for(int i=1;i<=n;++i)
        {
            cin>>x[i]>>y[i];
            minsum=min(minsum,(ll)(x[i]+y[i]));
        }
        sort(x+1,x+n+1);
        for(int i=2;i<=n;++i)
        {
            x[i]+=x[i-1];
        }
        ll TotAns=0;
        for(int i=0;i<=n&&x[i]<=m;++i)
        {
            ll NowAns=(ll)i+2ll*((ll)m-x[i])/(ll)minsum;
            TotAns=max(TotAns,NowAns);
        }
        cout<<TotAns;
        return 0;
    }
}
int main()
{
    myns::MAIN();
    return 0;
}
// Thanks, Core Ultra 9 285K.