#include<bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f
#define INF 1e9
#define LLINF 1e18
#define ld long double
#define FILE1(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define FILE2(x) freopen(x".in","r",stdin),freopen(x".ans","w",stdout)
#define FILE3(x) freopen(x".in","r",stdin)
#define N 100005
#define Mod 998244353
using namespace std;
int read(){
    int x=0,f=1,ch=getchar();
    for(;!isdigit(ch);ch=getchar()) f=(ch=='-')?-1:1;
    for(;isdigit(ch);ch=getchar()) x=(x<<3)+(x<<1)+(ch^48);
    return x*f;
}
int add(int x,int y){return x+y>=Mod?x+y-Mod:x+y;}
int del(int x,int y){return add(x,Mod-y);}
int mul(int x,int y){return ((ll)x*y)%Mod;}
void Add(int &x,int y){x=add(x,y);}
void Del(int &x,int y){x=del(x,y);}
void Mul(int &x,int y){x=mul(x,y);}
int T,n,m,a[N],pw[N],fac[N],inv[N],L[N],R[N],ans;
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1) Mul(res,a);
        Mul(a,a);
        b>>=1;
    }
    return res;
}
int C(int n,int m){
    if(n<0 || m<0 || n<m) return 0;
    return mul(fac[n],mul(inv[m],inv[n-m]));
}
void solve(){
    n=read(),m=read(),ans=0;
    for(int i=1;i<=n;++i) a[i]=read();
    sort(a+1,a+n+1),reverse(a+1,a+n+1);
    for(int i=1;i<=n;++i){
        int j=i;
        for(;j+1<=n && a[j+1]==a[i];++j);
        for(int k=i;k<=j;++k) L[k]=j+1;
        i=j;
    }
    a[n+1]=0,R[n+1]=n+1;
    for(int i=n;i>=1;--i){
        R[i]=R[i+1];
        while(2*a[R[i]]<=a[i]) --R[i];
    }
    for(int i=1;i<=n;++i){
        for(int j=R[i],k=R[i]+1;j>=L[i];--j){
            while(k<=n && a[k]+a[j]>=a[i]) ++k;
            Add(ans,mul(pw[n-k+1],C(j-2,m-i-1)));
        }
    }
    printf("%d\n",del(pw[n],ans));
}
int main(){
    FILE1("sale");
    read(),T=read(),pw[0]=fac[0]=1;
    for(int i=1;i<=10000;++i) pw[i]=add(pw[i-1],pw[i-1]);
    for(int i=1;i<=10000;++i) fac[i]=mul(fac[i-1],i);
    inv[10000]=qpow(fac[10000],Mod-2);
    for(int i=10000;i>=1;--i) inv[i-1]=mul(inv[i],i);
    while(T--) solve();
    return 0;
}