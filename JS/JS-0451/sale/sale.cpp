#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
const ll mod=998244353;
ll c,T,n,m,sum,fn,a[N],w[N];
ll fac[N],inv[N];
struct node{ll a,w,id;};
ll qpow(ll a,ll p){
    ll res=1;
    while(p){
        if(p&1) res=res*a%mod;
        a=a*a%mod;
        p>>=1;
    }
    return res;
}
void init(){
    fac[0]=inv[0]=1;
    for(int i=1;i<=1e4;i++){
        fac[i]=fac[i-1]*i%mod;
        inv[i]=inv[i-1]*qpow(i,mod-2)%mod;
    }
    return;
}
ll C(ll n,ll r){
    return fac[n]*inv[r]%mod*inv[n-r]%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    init();
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        ll cnt1=min(n,m);
        ll ans=1;
        for(ll c=cnt1;c<=n;c++){
            ans=ans*C(n,c)%mod;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
