#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll MOD = 998244353;
ll n,m;
ll cc,t;
ll a[5009];
ll b[5009];
pair<ll,ll> c[5009];
ll dp[1009][1009];
ll ans=0;
void dfs(ll x)
{
    if(x==n+1)
    {
        for(int i=1; i<=n; i++)
        {
            c[i]=make_pair(b[i]==2?a[i]:a[i]*2,-i);
        }
        sort(c+1,c+n+1,greater<pair<ll,ll> >());
        ll he = 0, q = m;
        for(int i=1;i<=n;i++) {
            if(q-b[-c[i].second]<0) continue;
            q-=b[-c[i].second];
            he+=a[-c[i].second];
        }
        // backpack DP
        for(int i=1;i<=n;i++) {
            for(int j=1;j<=m;j++) {
                dp[i][j] = dp[i-1][j];
                if(j>=b[i]) dp[i][j] = max(dp[i][j],dp[i-1][j-b[i]]+a[i]);
            }
        }
        //cout<<b[1]<<b[2]<<b[3]<<" "<<he<<" "<<dp[n][m]<<endl;
        if(dp[n][m] == he) ans++;
        ans%=MOD;
        return;
    }
    b[x]=1;
    dfs(x+1);
    b[x]=2;
    dfs(x+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>cc>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1; i<=n; i++) cin>>a[i];
        sort(a+1,a+n+1,greater<ll>());
        dfs(1);
        cout<<ans<<endl;
        ans = 0;
    }
    return 0;
}
