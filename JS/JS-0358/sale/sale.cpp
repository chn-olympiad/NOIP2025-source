#include <bits/stdc++.h>
#define ll unsigned long long
using namespace std;
ll C,T,n,a[5005];
ll qpow(ll x,ll y){
    ll ans=1;
    while(y){
        if(y%2==1) ans=ans*x%998244353;
        y/=2;
        x=x*x%998244353;
    }
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%llu%llu",&C,&T);
    while(T){
        T--;
        scanf("%llu",&n);
        for(int i=1;i<=n;i++){
            scanf("%llu",&a[i]);
        }
        printf("%llu",qpow(2,n));
    }
    return 0;
}