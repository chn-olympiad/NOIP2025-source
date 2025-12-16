#include<bits/stdc++.h>
#define int long long 
using namespace std;

const int maxn=5e3+10;
const int mod=998244353;
int opt,T,n,m;
int a[maxn],c[maxn];
int f[maxn][maxn<<1];
inline void init(){
    c[0]=1;
    for(int i=1;i<=maxn-10;i++)c[i]=c[i-1]*2%mod;
}
inline void ipt(){
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
}
inline bool cmp(int x,int y){return x>y;}
inline void dp(int i){
    for(int j=0;j<=n;j++){
        for(int k=0;k<=2*j;k++)f[j][k]=0;
    }
    f[0][0]=1;
    for(int j=1;j<=n;j++){
        for(int k=0;k<=2*j;k++){
            f[j][k]=f[j-1][k];
            if(j==i)continue;
            if(a[j]*2>=a[i]){
                if(k){
                    f[j][k]+=f[j-1][k-1];
                    if(f[j][k]>=mod)f[j][k]-=mod;
                } 
            }
            if(a[j]>=a[i]&&k>1){
                f[j][k]+=f[j-1][k-2];
                if(f[j][j]>=mod)f[j][k]-=mod;
            }
        }
    }
}
inline void solve(){
    sort(a+1,a+n+1,cmp);
    int ans=0;
    // for(int i=1;i<=n;i++)printf("%lld ",a[i]);
    // printf("\n");
    for(int i=1;i<=n;i++){
        dp(i); 
        for(int j=1;j<=n;j++){
            if(j==i)continue;
            if(a[j]*2<a[i])break;
            // printf("I AK 2025NOIP\n");
            for(int k=max(j,i)+1;k<=n;k++){
                if(a[k]*2>=a[i])continue;
                // printf("%lld %lld %lld\n",i,j,k);
                if(a[j]+a[k]>a[i]){
                    // printf("%lld %lld %lld\n",i,j,k);
                    int p=f[j][m-1];
                    if(m>=2)p+=f[j][m-2];
                    if(p>=mod)p-=mod;
                    p=p*c[n-k]%mod;
                    ans+=p;
                    if(ans>=mod)ans-=mod;
                }
            }
        }
    }
    ans=c[n]-ans+mod;
    if(ans>=mod)ans-=mod;
    printf("%lld\n",ans);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    scanf("%lld%lld",&opt,&T);
    while(T--){
        ipt();
        solve();
    }

    return 0;
}