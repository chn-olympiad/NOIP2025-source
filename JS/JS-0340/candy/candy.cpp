#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
#define ll long long
ll x[N],y[N],summ=2e18+7;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>x[i]>>y[i],summ=min(summ,x[i]+y[i]);
    sort(x+1,x+1+n);
    ll now=0,ans=0;
    for(int i=0;i<=n;i++)
    {
        now+=x[i];
        ans=max(ans,(m-now)/summ*2+i);
    }
    cout<<ans<<endl;
    return 0;
}
