#include<bits/stdc++.h>
using namespace std;
const int N=5010;
const int P=998244353;
inline int qpow(int x,int y){
    int ans=1;
    while(y){
        if(y&1)ans=1ll*ans*x%P;
        x=1ll*x*x%P; y>>=1;
    }
    return ans;
}
int testid,T;
int n,m,a[N];
int fac[N],inv[N],p[N];
inline int C(int x,int y){
    return x<y||y<0?0:1ll*fac[x]*inv[y]%P*inv[x-y]%P;
}
int calc(int x,int y){
    int ans=0,cnt=x+y+1;
    for(int i=0;i<=y;i++)
        ans=(ans+1ll*C(x,m-x-i-2)*C(y,i)%P)%P;
    return ans;
}
int ans;
void solve(){
    scanf("%d%d",&n,&m),ans=0;
    for(int i=1;i<=n;i++)scanf("%d",a+i);
    sort(a+1,a+n+1,greater<int>()),a[n+1]=0;
    for(int i=1;i<=n;i++){
        for(int j=i+1,k=n+1;a[j]*2>a[i];j++){
            if(a[i]==a[j])continue;
            while(a[k-1]*2<=a[i]&&a[j]+a[k-1]<a[i])k--;
            ans=(ans+1ll*calc(i-1,j-i-1)*p[n+1-k]%P)%P;
            // printf("%d %d %d: %d\n",i,j,k,ans);
        }
    }
    printf("%d\n",(p[n]-ans+P)%P);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0]=1;
    for(int i=1;i<=5000;i++)fac[i]=1ll*fac[i-1]*i%P;
    inv[5000]=qpow(fac[5000],P-2);
    for(int i=5000;i>=1;i--)inv[i-1]=1ll*inv[i]*i%P;
    p[0]=1;for(int i=1;i<=5000;i++)p[i]=2ll*p[i-1]%P;
    scanf("%d%d",&testid,&T);
    while(T--) solve();
    return 0;
}