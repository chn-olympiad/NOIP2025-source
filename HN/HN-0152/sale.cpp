#include<bits/stdc++.h>
using namespace std;

template<typename type>
inline void read(type &x){
    x=0;bool flag(0);char ch=getchar();
    while(!isdigit(ch)) flag=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    flag?x=-x:0;
}

#define rint register int 
const int N=5e3+10;
const int mod=998244353;
int n,m,a[N],c,T;
inline void long long qpow(long long a,int k){
    long long x=1;
    while(k){
        if(k&1) x=x*a%mod;
        a=a*a%mod;
        k>>1;
    }
    return x;
}
inline void solve(){
    read(n),read(m);
    for(rint i=1;i<=n;i++) read(a[i]);
    if(c==18){
        ans=qpow(2,n);
        printf("%lld\n",ans);
        return;
    }
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    read(c),read(T);
    while(T--){
        solve();
    }
    return 0;
}