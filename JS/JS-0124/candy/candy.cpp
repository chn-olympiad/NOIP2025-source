#include <bits/stdc++.h>
#define ll long long
using namespace std;

int n;
ll m;
pair<ll,ll> a[100005];

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;
    ll mn=1e18;
    for(int i=1;i<=n;i++){
        cin>>a[i].first>>a[i].second;
        mn=min(mn,a[i].first+a[i].second);
    }
    sort(a+1,a+n+1);
    ll ans=m/mn*2,cnt=0;
    for(int i=1;i<=n;i++){
        cnt+=a[i].first;
        ans=max(ans,(m-cnt)/mn*2+i);
    }
    cout<<ans<<endl;
    return 0;
}