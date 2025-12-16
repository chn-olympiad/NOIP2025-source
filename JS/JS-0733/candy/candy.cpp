#include<bits/stdc++.h>
#define ll long long
#define pii pair<ll,ll>
#define fi first
#define se second
using namespace std;
const ll MAXN=1e5+5;
ll n,m;
pii a[MAXN];
ll pre=0,ans=0;
ll sub_solve(ll x,ll y,ll num){
    ll z=num/(x+y),r=num%(x+y);
    if(r<x) return z*2ll;
    return z*2ll+1ll;
}
bool cmp(pii x,pii y){
    if(x.fi+x.se!=y.fi+y.se) return x.fi+x.se<y.fi+y.se;
    return x.fi>y.fi;
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        cin>>a[i].fi>>a[i].se;
    }
    if(n==1){
        cout<<sub_solve(a[1].fi,a[1].se,m);return 0;
    }
    sort(a+1,a+n+1,cmp);
    sort(a+2,a+n+1);
    for(ll i=1;i<=n;i++){
        if(i>1) pre+=a[i].fi;
        if(pre>m){
            break;
        }
        ans=max(ans,sub_solve(a[1].fi,a[1].se,m-pre)+i-1);
    }
    cout<<ans;
    return 0;
}