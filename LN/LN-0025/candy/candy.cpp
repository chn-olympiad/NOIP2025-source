#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
ll a[N]={};
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int n;
    ll m,num=2e18;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        ll x,y;
        cin>>x>>y;
        a[i]=x;
        num=min(num,x+y);
    }
    sort(a+1,a+n+1);
    ll ans=m/num*2;
    for(int i=1;i<=n;i++)
    {
        a[i]+=a[i-1];
        if(a[i]>m)break;
        ans=max(ans,i+(m-a[i])/num*2);
    }
    cout<<ans;
    return 0;
}
