#include <bits/stdc++.h>
using namespace std;
const int maxn=5005;
const int mod=998244353;
int read(){
    int ret=0,f=1;char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=-f;ch=getchar();}
    while( isdigit(ch)){ret=(ret<<3)+(ret<<1)+(ch&15);ch=getchar();}
    return ret*f;
}
int c,T,n,m;
int fac[maxn],inv[maxn],pw[maxn];
int quick_pow(int a,int b){
    int ret=1;
    while(b){
        if(b&1) ret=1ll*ret*a%mod;
        a=1ll*a*a%mod;b>>=1;
    }
    return ret;
}
void Init(){
    fac[0]=1;
    for(int i=1;i<=n;++i) fac[i]=1ll*fac[i-1]*i%mod;
    inv[n]=quick_pow(fac[n],mod-2);
    for(int i=n;i>=1;--i) inv[i-1]=1ll*inv[i]*i%mod;
    pw[0]=1;
    for(int i=1;i<=n;++i) pw[i]=(pw[i-1]<<1)%mod;
}
int C(int n,int m){
    if(m>n||m<0) return 0;
    return 1ll*fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int a[maxn];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read(),T=read();
    while(T--){
        n=read(),m=read();
        int ans=0;
        Init();
        for(int i=1;i<=n;++i) a[i]=read();
        sort(a+1,a+n+1);
        reverse(a+1,a+n+1);
        int p=1;
        for(int i=1;i<=n;++i){
            while(a[p]>=2*a[i]) ++p;
            int r=i;
            for(int j=p;j<i;++j){
                while(r<=n&&a[r]>=a[j]-a[i]) ++r;
                if(a[j]==a[i]) break;
                ans=(ans+1ll*pw[n+1-r]*C(j-1+i-j-1,m-2-(j-1)))%mod;
            }
        }
        ans=(pw[n]-ans+mod)%mod;
        printf("%d\n",ans);
    }
    return 0;
}