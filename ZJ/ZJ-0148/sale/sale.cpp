#include<bits/stdc++.h>
#define int long long
//#define LOCAL
namespace prework{
    #define fr(i,l,r) for(int i=l;i<=r;i++)
    const int SZ=(1<<20);
    char ibf[SZ],*p1,*p2;
    #ifndef LOCAL
    inline char gc(){return p1==p2&&(p2=(p1=ibf)+fread(ibf,1,SZ,stdin),p1==p2)?EOF:*p1++;}
    #else
    #define gc() getchar()
    #endif
    inline int read(){
        int x=0;char ch=gc();bool fg=0;
        while(!isdigit(ch)) fg^=(ch=='-'),ch=gc();
        while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-'0',ch=gc();
        return fg?~(x-1):x;
    }
    }
using namespace std;
using namespace prework;
const int N=10010,inf=10000,mod=998244353;
int T,n,m,ans,a[N],p[N],w[N],iv[N];
int pw(int x,int y){
    int as=1;
    for(;y;y>>=1,x=x*x%mod)
        if(y&1) as=as*x%mod;
    return as;
}
int C(int x,int y){
    if(x<y||y<0) return 0;
    return p[x]*iv[x-y]%mod*iv[y]%mod;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    T=read(),T=read(),p[0]=iv[0]=w[0]=1;
    fr(i,1,inf){
        p[i]=p[i-1]*i%mod,w[i]=w[i-1]*2%mod;
        iv[i]=pw(p[i],mod-2);
    }
    while(T--){
        n=read(),m=read(),ans=0;
        fr(i,1,n) a[i]=read();
        sort(a+1,a+n+1);
        for(int i=n;i>=1;i--){
            int id=0;
            for(int j=i-1;j&&a[j]*2>a[i];j--){
                while(a[j]+a[id]<a[i]&&a[id]*2<a[i])
                    id++;
                if(id) ans=(ans+w[id-1]*C(n-j-1,m-2-(n-i)))%mod;
            }
        }
        printf("%lld\n",(w[n]-ans+mod)%mod);
    }
    return 0;
} 
/*
5 6
242586232 485172464 276695101 376509407 99814306
*/