#include<bits/stdc++.h>
using namespace std;
const int N=5009;
long long C,T,n,m,l,r,tt,mm,pp,ans,c[N][N],pw[N],a[N];
const long long mod=998244353;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    n=5000;
    c[0][0]=1;
    pw[0]=1;
    for(int i=1;i<=n;i++){
        pw[i]=pw[i-1]*2%mod;
        c[i][0]=c[i][i]=1;
        for(int j=1;j<i;j++){
            c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
        }
    }
    scanf("%lld%lld",&C,&T);
    while(T--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",a+i);
        }
        sort(a+1,a+n+1);
        ans=0;
        l=n+1;
        for(int i=n;i;i--){
            while(l>1&&a[l-1]>=2*a[i])l--;
            r=i;
            for(int j=l-1;a[j]>a[i];j--){
                while(r>=1&&a[r]+a[i]>=a[j])r--;
                tt=n-i-1;
                mm=m-1-(n-j+1);
                if(mm<0)break;
                if(mm>tt)continue;
                pp=c[tt][mm];
                ans=(ans+pp*pw[r])%mod;
            }
        }
        ans=(pw[n]-ans+mod)%mod;
        printf("%lld\n",ans);
    }
    return 0;
}
