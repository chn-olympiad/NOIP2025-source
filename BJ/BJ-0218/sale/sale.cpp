#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e4+10;
ll c,t;
ll n,m;
ll a[N],w[N];
ll sum;
ll sum1;
bool cmp(ll x,ll y){
    return x>y;
}
ll ks(ll v,ll k){
    if(k==0) return 1;
    if(k==1) return v;
    ll s=ks(v,k>>1);
    s*=s;
    if(k&1) s*=v;
    return s;
}

ll solve(){
    if(a[1]>a[2]+a[3]){
        return sum1*5;
    }
    if(a[1]<a[2]+a[3]){
        return sum1*5;
    }
    if(a[1]==a[2]+a[3]){
        return sum1*7;
    }
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(ll i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1,cmp);
        sum=ks(2,n)-1;
        sum1=ks(2,n-3);
        ll ans=0;
        for(int i=1;i<=n;i++){
            ans=(ans+a[i])%998244353;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
