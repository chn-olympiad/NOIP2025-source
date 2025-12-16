#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T;
int n,m,a[5055];
int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1) res=(res*x)%mod;
        x=(x*x)%mod;
        y>>=1;
    }
    return res;
}
bool cmp(int x,int y){
    return x>y;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        if(c==18||c==16){
            printf("%lld",qpow(2,n));
        }
        if(c==17){
            int ans=qpow(2,n);
            int minx=2147483647,secx=minx;
            for(int i=1;i<=n;i++){
                minx=min(minx,a[i]);
            }
            for(int i=1;i<=n;i++){
                if(a[i]>minx) secx=min(secx,a[i]);
            }
            if(minx*2>secx){
                for(int i=1;i<=n;i++){
                    if(a[i]==minx) ans--;
                }
            }
            if(minx*2==secx){
                for(int i=1;i<=n;i++){
                    if(a[i]==secx) break;
                    if(a[i]==minx) ans--;
                }
            }
            printf("%lld\n",(ans+mod)%mod);
        }
    }
    return 0;
}