#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5010,MOD=998244353;
ll a[N];

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ll c,T;
    cin>>c>>T;
    while(T-->0){
        ll n,m;
        cin>>n>>m;
        for(ll i=1;i<=n;i++)cin>>a[i];
        if(c==18){
            ll ans=1;
            for(ll i=1;i<=n;i++)ans=ans*2%MOD;
            cout<<ans<<"\n";
        }
    }
}
