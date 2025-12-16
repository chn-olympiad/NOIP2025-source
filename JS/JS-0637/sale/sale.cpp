#include <bits/stdc++.h>
using namespace std;
const int MOD=998244353;
long long qpow(long long base,long long exponent){
    long long res=1;
    while(exponent){
        if(exponent&1)
            res=(res*base)%MOD;
        base=(base*base)%MOD;
        exponent>>=1;
    }
    return res;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        int n,m,ans=0;
        scanf("%d%d",&n,&m);
        printf("%lld\n",qpow(2,n));
    }
    return 0;
}
