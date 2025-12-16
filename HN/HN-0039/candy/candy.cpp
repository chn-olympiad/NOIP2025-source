#include <bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
#define fs first
#define sc second
#define all(v) v.begin(),v.end()
#define pb push_back
#define ppb pop_back
using namespace std;
const ll N=2e5+5;
ll n,m,a[N],b[N],s[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m;
    for(ll i=1,x,y;i<=n;i++)
        cin>>x>>y,a[i]=x*2,b[i]=x+y;
    sort(a+1,a+n+1);
    for(ll i=1;i<=n;i++)
        s[i]=s[i-1]+a[i]/2;
    ll ans=0;
    for(ll i=1;i<=n;i++)
    {
        ll p=min(lower_bound(a+1,a+n+1,b[i])-a-1,upper_bound(s+1,s+n+1,m)-s-1);
        for(ll j=-100;j<=100;j++)
        {
            p+=j;
            if(p>=0&&p<=n&&s[p]<=m)
                ans=max(ans,p+(m-s[p])/b[i]*2);
            p-=j;
        }
    }
    cout<<ans<<'\n';
    return 0;
}
//!noip@Nov29,2025:dream