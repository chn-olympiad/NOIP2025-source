#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;

int n;
ll m,x[N],sum[N],y,minz=LLONG_MAX;
int cal(ll k)
{
    int l=1,r=n;
    while(l<r)
    {
        int mid=l+r>>1;
        if(sum[mid]<=k)
            l=mid+1;
        else r=mid;
    }
    return l-(sum[l]>k);
}
ll f(ll x)
{
    return x*2+cal(m-minz*x);
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>x[i]>>y,minz=min(minz,x[i]+y);
    sort(x+1,x+1+n);
    for(int i=1;i<=n;i++)
        sum[i]=sum[i-1]+x[i];
    ll l=0,r=m/minz;
    while(l<r)
    {
        ll lmid=l+(r-l)/3,rmid=r-(r-l)/3;
        ll lans=f(lmid),rans=f(rmid);
        if(lans<=rans) l=lmid+1;
        else r=rmid-1;
    }
    cout<<f(l);
    return 0;
}