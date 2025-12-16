#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+10;
const ll inf=2e18;
ll n,m;
ll x[N],y[N];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    ll mins=inf;
    for(ll i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        mins=min(mins,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    ll sum=0,ans=0;
    ans=max(ans,m/mins*2);
    for(ll i=1;i<=n;i++)
    {
        sum+=x[i];
        if(sum>m) break;
        // cout<<i+(m-sum)/mins*2<<" ";
        ans=max(ans,i+(m-sum)/mins*2);
    }
    cout<<ans<<endl;
    return 0;
}