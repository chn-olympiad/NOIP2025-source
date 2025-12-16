#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define _  100005
ll n,a[_],b[_],mn=LONG_LONG_MAX,m;
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(ll i=1;i<=n;i++) cin>>a[i]>>b[i],mn=min(mn,a[i]+b[i]);
    sort(a+1,a+n+1);
    ll ans=0,lst=LONG_LONG_MAX;
    for(ll i=1;i<=n;i+=2) {
        if(a[i]+a[i+1]<mn&&i+1<=n) ans+=2,m-=a[i]+a[i+1],lst=mn-a[i+1];
        else {
            ll u=m/mn;
            ans+=u*2,m-=u*mn;
            if(a[i]<=m||lst<m) ans++;
            break;
        }
    }
    if(m>mn) {
        ll u=m/mn;
        ans+=u*2,m-=u*mn;
    }
    cout<<ans;
    return 0;
}