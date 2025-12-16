#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn=1e5+5;
struct pqh
{
    ll a,b;
}p[maxn];
bool cmp2(pqh x,pqh y)
{
    return x.a<y.a;
}
ll n,m,ans,all=1e18;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    for(ll i=1;i<=n;i++)
    {
        cin>>p[i].a>>p[i].b;
        all=min(all,p[i].a+p[i].b);
    }
    sort(p+1,p+n+1,cmp2);
    p[0].a=p[0].b=0;
    ll now=0;
    for(ll i=0;i<=n;i++)
    {
        now+=p[i].a;
        if(now>m)break;
        ll lft=m-now;
        ll gs=lft/all;
        ans=max(ans,i+gs*2);
    }
    cout<<ans;
    return 0;
}
