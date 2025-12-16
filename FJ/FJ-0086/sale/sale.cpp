#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
inline int pls(const int &x,const int &y){return x+y>=mod?x+y-mod:x+y;}
inline int add(int &x,const int &y){return x=pls(x,y);}
inline int sub(int &x,const int &y){return x=pls(x,mod-y);}
int n,m;
int a[5005];

int fpow(int a,int b){
    if (!b) return 1;
    int t=fpow(a,b>>1);
    if (b&1) return 1ll*t*t%mod*a%mod;
    return 1ll*t*t%mod;
}
int fac[5005], inv[5005], zzpw[5005];
void Init(){
    fac[0]=inv[0]=zzpw[0]=1;
    for (int i=1;i<=5000;i++) fac[i]=1ll*fac[i-1]*i%mod;
    inv[5000]=fpow(fac[5000],mod-2);
    for (int i=4999;i>=1;i--) inv[i]=1ll*inv[i+1]*(i+1)%mod;
    for (int i=1;i<=5000;i++) zzpw[i]=2ll*zzpw[i-1]%mod;
    return ;
}
inline int C(const int &n,const int &m){return (n<m||n<0||m<0)?0:1ll*fac[n]*inv[m]%mod*inv[n-m]%mod;}

void Solve(){
    scanf("%d %d",&n,&m);
    for (int i=1;i<=n;i++) scanf("%d",a+i); sort(a+1,a+n+1);
    int p1=n, ans=0;
    for (int i=n;i>=1;i--){
        while (p1&&a[p1]>=a[i]*2) p1--;
        // printf("Solve: i,p1,ans=%d,%d,%d >\n",i,p1,ans);
        int p2=i-1;
        for (int j=p1;a[j]>a[i];j--){
            while (p2&&a[p2]+a[i]>=a[j]) p2--;
            // if (!p2) break;
            int w=m-2-(n-j), w1=j-i-1+(n-j);
            add(ans,1ll*C(w1,w)*zzpw[p2]%mod);
            // printf("> j,ans=%d,%d >\n",j,ans);
        }
    }
    printf("%d\n",pls(zzpw[n],mod-ans));
    return ;
}

int main(){
    Init();
    // freopen("sale11.in","r",stdin);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t; scanf("%d %d",&c,&t);
    while (t--) Solve();
    return 0;
}