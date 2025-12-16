#include<bits/stdc++.h>
#define pb push_back
#define mkp make_pair
#define all(x) x.begin(),x.end()
using namespace std;
typedef long long ll; const ll linf=1e18;
const ll N=1000009,inf=1e9,mod=998244353;//别忘了改模数
pair<ll,ll> a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        cin>>a[i].first>>a[i].second;
    }
    sort(a+1,a+1+n);
    ll ans=0;
    ll tmp=0;
    a[tmp].first=1e9+1,a[tmp].second=1e9+1;
    for(ll i=1;i<=n;i++){
        if(a[i].first+a[i].second<a[tmp].first+a[tmp].second){
            tmp=i;
        }
    }
    ans=max(ans,m/(a[tmp].first+a[tmp].second)*2);
    for(ll i=1;i<=n;i++){
        m-=a[i].first;
        if(m>=0){
            ans=max(ans,m/(a[tmp].first+a[tmp].second)*2+i);
        }
        else break;
    }
    cout<<ans<<"\n";
    return 0;
}