#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+5;
ll n,m,s[N],mi=2e18;
pair<ll,ll> a[N];
ll cal(ll c){
    return c/mi*2;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        cin>>a[i].first>>a[i].second;
        mi=min(mi,a[i].first+a[i].second);
    }
    sort(a+1,a+n+1);
    ll ans=cal(m),sum=0;
    for(ll i=1;i<=n;i++){
        sum+=a[i].first;
        if(sum>m) break;
        ans=max(ans,cal(m-sum)+i);
    }
    cout<<ans;
    return 0;
}
