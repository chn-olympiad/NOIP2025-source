#include<bits/stdc++.h>
#define ll long long
const ll inf=1e18;
using namespace std;
ll n,m,x[100005],y[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin>>n>>m;
    ll g=inf;
    for(ll i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        g=min(g,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    ll ans=(m/g)*2,sum=0;
    for(ll i=1;i<=n;i++)
    {
        sum+=x[i];
        if(m>=sum)
        {
            ans=max(ans,i+((m-sum)/g)*2);
        }
    }
    cout<<ans;
    return 0;
}
