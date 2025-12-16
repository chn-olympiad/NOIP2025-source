#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a[5005];
const ll p=998244353;
ll ppow(ll a,ll b){
    ll ans=1;
    for(int i=1;i<=b;i++){
        ans*=a;
        ans%=p;
    }
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ll c,t;
    scanf("%lld%lld",&c,&t);
    while(t--){
        ll n,m;
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        sort(a+1,a+n+1);
        printf("%lld\n",ppow(2,n));
    }
    return 0;
}
