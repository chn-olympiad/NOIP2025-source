#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int fac[5010],ifac[5010],dp[5010][10010],n,m,a[5010],p[5010],ans,Dp[5010];
inline int Pow(int x,int y){
    int res=1;
    for(;y;x=1ll*x*x%mod,y>>=1)if(y&1)res=1ll*res*x%mod;
    return res;
}
inline int C(int x,int y){
    return 1ll*fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}
inline bool cmp(int x,int y){
    return a[x]==a[y]?x<y:a[x]>a[y];
}
inline void work(int k){    // 第一个不取的是k, w[k]==2

    //printf("now: %d,ans=%d\n",k,ans);

    int r0=k,r1=k;
    while(r0<n&&a[p[k]]==a[p[r0+1]])++r0;
    while(r1<n&&a[p[k]]<a[p[r1+1]]*2)++r1;

    //printf("r0=%d,r1=%d\n",r0,r1);

    /*for(int i=1;i<=r1-r0;++i){
        for(int j=0;j<=r0-k;++j){
            if(k-1+i+j>m-1)break;
            ans=(ans+1ll*C(r1-r0,i)*C(r0-k,j)%mod*dp[k-1][m-1-i-j])%mod;
        }
    }*/
    for(int i=0;i<=r1-k;++i){
        if(k-1+i>m-1)break;
        ans=(ans+1ll*C(r1-k,i)*dp[k-1][m-1-i])%mod;
    }
    for(int i=0;i<=r0-k;++i){
        if(k-1+i>m-1)break;
        ans=(ans-1ll*C(r0-k,i)*dp[k-1][m-1-i]%mod+mod)%mod;
    }
    //printf("mid: ans=%d\n",ans);

    for(int i=0;i<=r1-k-1&&i<=m-k-1;++i)Dp[i]=1ll*ifac[i]*dp[k-1][m-i-2]%mod;
    for(int i=r0+1,j=n+1,s=0,ss=1;i<=r1;++i){
        while(j>r1&&a[p[i]]+a[p[j-1]]<a[p[k]])--j,s=(s+ss)%mod,ss=2ll*ss%mod;
        if(j==r1)break;
        int sum=0;
        for(int t=0;t<=i-k-1&&t<=m-k-1;++t)sum=sum+1ll*ifac[i-k-1-t]*Dp[t]%mod,sum>=mod?sum-=mod:0;
        ans=(ans+1ll*sum*fac[i-k-1]%mod*s)%mod;
    }

    //printf("end: ans=%d\n",ans);

}
inline void Main(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;++i)scanf("%d",&a[i]),p[i]=i;
    sort(p+1,p+n+1,cmp),ans=0; //for(int i=1;i<=n;++i)printf("p[%d]=%d\n",i,p[i]);
    for(int i=1;i<=n;++i)work(i);
    int sum=1;
    for(int i=1;i<=n;++i)sum=2ll*sum%mod;
    ans=(sum-ans+mod)%mod,printf("%d\n",ans);
    /*
    int ans=0;
    if(m>=n){
        for(int i=0;i<=m-n;++i)ans=(ans+C(n,i))%mod;
        printf("%d\n",ans); return;
    }
    sort(a+1,a+n+1);
    int pos=n-m+1,l=pos,r=pos;
    while(l>1&&a[l-1]==a[pos])--l;
    while(r<n&&a[r+1]==a[pos])++r;
    int s=r-l+1,t=r-pos+1;
    for(int i=0;i<=s-t;++i)ans=(ans+C(s,i))%mod;
    for(int i=1;i<l;++i)ans=2ll*ans%mod;
    printf("%d\n",ans);
    */
}
signed main(){
    freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
    fac[0]=ifac[0]=1;
    for(int i=1;i<=5000;++i)fac[i]=1ll*i*fac[i-1]%mod,ifac[i]=Pow(fac[i],mod-2);
    dp[0][0]=1;
    for(int i=1;i<=5000;++i)for(int j=i;j<=i*2;++j){
        dp[i][j]=dp[i-1][j-1]; if(j>1)dp[i][j]=(dp[i][j]+dp[i-1][j-2])%mod;
    }
    int Type,T; scanf("%d%d",&Type,&T); while(T--)Main();
}