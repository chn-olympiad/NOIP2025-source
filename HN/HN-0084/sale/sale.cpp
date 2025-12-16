#include<bits/stdc++.h>
const int mod=998244353;
using namespace std;
#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<21,stdin)),p1==p2?EOF:*p1++)
char buf[1<<23],*p1=buf,*p2=buf;
int read(){char c=getchar();int p=0,flg=1;while(c<'0'||c>'9'){if(c=='-') flg=-1;c=getchar();}while(c>='0'&&c<='9'){p=p*10+c-'0';c=getchar();}return p*flg;}
int typ,T,n,m,a[5010],c[5010][5010],pw[5010];
int f(int x,int y){if(x<y) return 0;return 1ll*c[x][y]*pw[x-y]%mod;}
void solve(){
    n=read();m=read();for(int i=1;i<=n;i++) a[i]=read();
    for(int i=pw[0]=1;i<=n;i++) pw[i]=1ll*pw[i-1]*2%mod;
    for(int i=0;i<=n;i++) for(int j=c[i][0]=1;j<=i;j++) c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
    sort(a+1,a+1+n);
    int ans=0;
    for(int i=1,p=1;i<=n;i++){
        for(;a[p]*2<=a[i];p++);
        int coef=1;for(int x=1;x<p;x++) (coef+=pw[x-1])%=mod;
        for(int y=p,x=p-1;y<i&&a[y]<a[i];y++){
            for(;a[x]+a[y]>=a[i];x--) (coef+=mod-pw[x-1])%=mod;
            if(n-y-1>=m-n+i-2&&m-n+i-2>=0) (ans+=1ll*coef*c[n-y-1][m-n+i-2]%mod)%=mod;
        }
    }cout<<(pw[n]-ans+mod)%mod<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
    typ=read();T=read();while(T--) solve();
    return 0;
}