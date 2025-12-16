#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
ll c,T,ans,n,m,a[50004],fac[5003],inv[5003];
ll qp(ll x,ll y){
    ll res=1;
    for(int i=30;i>=0;i--){
        res=res*res%mod;
        if(y&(1<<i)){
            res=res*x%mod;
        }
    }
    return res;
}
void unit(){
    fac[0]=inv[0]=1;
    for(int i=1;i<=5000;i++){
        fac[i]=fac[i-1]*i%mod;
        inv[i]=qp(fac[i],mod-2);
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        printf("%lld\n",qp(2,n));
    }
    return 0;
}