#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll N=1e5+5,inf=1e12;

ll n,m;
ll x[N],y[N];

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;
    for(ll i=1;i<=n;i++)
        cin>>x[i]>>y[i];

    ll mn=inf;
    for(ll i=1;i<=n;i++)
        mn=min(mn,x[i]+y[i]);

    sort(x+1,x+n+1);

    ll ans=0,sum=0;

    for(ll i=0;i<=n;i++)
    {
        sum+=x[i];
        if(sum<=m)
            ans=max(ans,i+(m-sum)/mn*2);
    }

    cout<<ans<<'\n';

    return 0;
}
