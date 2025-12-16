#include <bits/stdc++.h>
#define ll long long
#define reg register
using namespace std;
const ll N=5e4+4;
ll n,q;
ll a[N],k[N],pre[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(reg ll i=1;i<=n;++i){
        scanf("%lld",&a[i]);
        pre[i]=a[i]+pre[i-1];
    }
    scanf("%lld",&q);
    for(;q--;){
        ll L,R;
        scanf("%lld%lld",&L,&R);
        for(reg ll len=L;len<=R;++len){
            for(reg ll i=1;i+len-1<=n;++i){
                ll val=pre[i+len-1]-pre[i-1];
                for(reg ll t=i;t<=i+len-1;++t){
                    k[t]+=val;
                }
            }
        }
        ll res=k[1];
        for(reg ll i=2;i<=n;++i){
            res^=(i*k[i]);
        }
        printf("%lld\n",res);
    }
    return 0;
}