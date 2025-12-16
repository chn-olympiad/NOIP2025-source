#include<iostream>
#include<cstring>
#include<algorithm>
#define int long long
using namespace std;
int read(){
    int res=0,fg=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')fg=-1;c=getchar();}
    while(c>='0'&&c<='9')res=(res<<3)+(res<<1)+(c-'0'),c=getchar();
    return res*fg;
}
void write(int x){
    if(x<0)putchar('-'),x=-x;
    if(x>9)write(x/10);
    putchar(x%10+'0');
}
const int maxn=5000+5;
const int mod=998244353;
int n,m;
int a[maxn],b[maxn],pw[maxn];
int fac[maxn<<1],ivf[maxn<<1];
int qpow(int x,int y){int res=1;for(;y;y>>=1,x=x*x%mod)if(y&1)res=res*x%mod;return res;}
int C(int x,int y){return fac[x]*ivf[y]%mod*ivf[x-y]%mod;}
void solve(){
    n=read(),m=read();
    pw[0]=1;
    for(int i=1;i<=n;i++)a[i]=read(),pw[i]=pw[i-1]*2%mod;
    if(m==1){write(pw[n]),putchar('\n');return;}
    fac[0]=1;
    for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%mod;
    ivf[n]=qpow(fac[n],mod-2);
    for(int i=n;i>=1;i--)ivf[i-1]=ivf[i]*i%mod;
    sort(a+1,a+n+1);int ans=0;
    for(int i=1;i<=n;i++){
        for(int j=i+1,l=1,r=1;j<=n;j++){
            if(a[j]>=a[i]*2)break;
            if(a[j]==a[i])continue;
            while(r<i&&a[r]+a[i]<a[j])r++;
            int p=j-i-1,q=n-j;
            if(m-2-q>p+q)continue;
            if(m-2-q<0)continue;
            ans=(ans+C(p+q,m-2-q)*pw[r-1])%mod;
        }
    }
    write((pw[n]+mod-ans)%mod),putchar('\n');
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c=read(),T=read();
    while(T--)solve();
    return 0;
}