//wblzsbxscl,dwhsjdsclghsyd
//rwmhyjh,wydqlyf,wlyhdsy,ywlwmghdmt
//wzcztqsbh,bzssmyy
//dwydjql,smsx,wzjsls(twl)
//sxrwhxn,yrbj,rgsy
//sxrwyyan
//sto_sxr_orz
//Ypa!!!
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+10,mod=998244353;
int c,t,n,m,a[N];
int qpow(int b,int p){
    int res=1;
    while(p){
        if(p&1)res=res*b%mod;
        b=b*b%mod,p>>=1;
    }
    return res;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;++i)scanf("%lld",&a[i]);
        sort(a+1,a+n+1);
        printf("%lld\n",qpow(2,n));
    }
    return 0;
}
