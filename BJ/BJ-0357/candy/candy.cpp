#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 1e5+5;
ll x[maxn],y[maxn];
int n;
ll m;
ll minn;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    minn = 1e17;
    cin>>n>>m;
    for(int i=1;i<=n;++i)
    {
        cin>>x[i]>>y[i];
        minn=min(x[i]+y[i],minn);
    }
    sort(x+1,x+n+1);
    int po =1;
    while(x[po]*2<=minn&&m>0&&po<=n)//
    {
        m-=x[po];
        ++po;
    }
    --po;
    if(m==0)
    {
        cout<<po<<'\n';
        return 0;
    }
    if(m<0)
    {
        --po;
        cout<<po<<'\n';
        return 0;
    }
    ll ans =po;
    ans+=2*(m/minn);
    m%=minn;
    if(m+x[po]>=minn)
        ++ans;
    cout<<ans<<'\n';
    return 0;
}
