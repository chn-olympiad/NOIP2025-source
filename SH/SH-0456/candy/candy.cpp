#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m;
pair<ll,ll> a[100005];
bool cmp(pair<ll,ll> x,pair<ll,ll> y){
    return x.first+x.second<y.first+y.second;
}
bool cmp2(ll x,ll y){
    return a[x].first<a[y].first;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        cin>>a[i].first>>a[i].second;
    }
    sort(a+1,a+n+1,cmp);
    vector<ll> v;
    ll ans=0;
    for(ll i=1;i<=n;i++){
        v.push_back(a[i].first);
    }
    sort(v.begin(),v.end());
    ll s=0,cnt=0;;
    ans=(ll)(m/(a[1].first+a[1].second))*2;
    for(auto i:v){
        s+=i;
        cnt++;
        if(m>=s){
            m-=s;
            if(m>=a[1].first+a[1].second){
                ans=max(ans,(ll)(m/(a[1].first+a[1].second))*2+cnt);
            }
            m+=s;
        }
    }
    cout<<ans<<endl;
}