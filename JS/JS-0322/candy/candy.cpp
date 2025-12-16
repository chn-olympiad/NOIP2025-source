#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100005,M=N*2;
ll n,i,j,k,ans=0,m,s=0,x,y;
struct xx
{
    ll x,y;
}a[N];
bool cmp(xx aa,xx bb)
{
    return aa.x<bb.x;
}
int main()
{
    std::ios::sync_with_stdio(false);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    k=1e18;
    for(ll i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        if(a[i].x+a[i].y<k)
            k=a[i].x+a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    ans=(m/k)*2;
    for(i=1;i<=n;i++)
    {
        s+=a[i].x;
        if(m>=s)
        {
            x=i+((m-s)/k)*2;
            ans=max(ans,x);
        }
    }
    cout<<ans<<endl;
    return 0;
}
