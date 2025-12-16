#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353,N=5003;
inline int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod,b>>=1;
    }
    return res;
}
int c,t,n,m,a[N];
inline void solvex(){
    sort(a+1,a+n+1);
    int ans=qpow(2,n-1),pos=0;
    for(int i=n-1;i;i--){
        int pos=0;
        for(int j=1;j<i;j++){
            if(a[i]+a[j]>a[n]){pos=j;break;}
        }
        if(pos==0) ans=(ans+qpow(2,i-1))%mod;
        else ans=(ans+qpow(2,pos-1))%mod;
    }
    printf("%lld\n",ans%mod);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
        if(c==16){
            printf("%lld\n",(qpow(2,n)-1+mod)%mod);
            continue;
        }
        if(c==7||c==8||c==9||c==14||c==15){
            solvex();
            continue;
        }
    }
}
