#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i,t1,t2,t3) for(ll i=t1;i<=t2;i+=t3)
constexpr ll N=100010;
ll n,m,a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    ll mn=1e10;
    rep(i,1,n,1){
        ll x;cin>>a[i]>>x;
        mn=min(mn,a[i]+x);
    }
    sort(a+1,a+n+1);
    rep(i,1,n,1) a[i]+=a[i-1];
    ll ans=-1e10,sz=m/mn;
    rep(i,0,sz,1){
        ll val=m-i*mn;
        ll l=-1,r=n+1;
        while(l+1<r){
            ll mid=(l+r)/2;
            if(a[mid]<=val) l=mid;
            else r=mid;
        }
        ans=max(ans,i*2+l);
    }
    cout<<ans<<'\n';
    return 0;
}
