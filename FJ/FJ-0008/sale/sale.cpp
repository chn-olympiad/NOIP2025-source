#include<bits/stdc++.h>
const int N=5000,mod=998244353;
int n,m,a[N+5];
int lowerbound(int L,int R,int x){
    int l=L-1,r=R+1;
    while(r-l>1){
        int mid=l+r>>1;
        if(a[mid]<x)r=mid;
        else l=mid;
    }
    return r;
}
int ksm(int x,int y){
    int s=1;
    while(y){
        if(y&1)s=1ll*s*x%mod;
        x=1ll*x*x%mod,y>>=1;
    }
    return s;
}
int ans;
int sf[N+5];
int jc[N+5],inv[N+5];
int C(int x,int y){return (y<0||y>x)?0:1ll*jc[x]*inv[y]%mod*inv[x-y]%mod;}
void clean(){
    ans=0;
}
void work(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;++i)scanf("%d",&a[i]);
    std::sort(a+1,a+n+1);
    std::reverse(a+1,a+n+1);
    sf[n+2]=0;
    sf[n+1]=1;
    a[n+1]=0;
    for(int i=n;i;--i){
        sf[i]=(sf[i+1]+ksm(2,n-i))%mod;
    }
    inv[1]=1;
    for(int i=2;i<=n;++i)inv[i]=1ll*(mod-mod/i)*inv[mod%i]%mod;
    jc[0]=inv[0]=1;
    for(int i=1;i<=n;++i)jc[i]=1ll*jc[i-1]*i%mod,inv[i]=1ll*inv[i-1]*inv[i]%mod;
    //for(int i=1;i<=n;++i)printf("%d ",a[i]);
    //printf("\n");
    ans=ksm(2,n);
    for(int i=1;i<=n;++i){
        for(int j=i+1,k=n+2;j<=n&&a[j]>a[i]/2;++j){
            while(a[k-1]+a[j]<a[i])--k;
            ans=(ans-1ll*sf[k]%mod*C(j-2,m-i-1)%mod)%mod;
            //if(1ll*sf[k]*g[j-1])printf("%d %d %d %d\n",i,j,k,sf[k]*g[j-1]);
            //for(int l=0;l<=j-i-1;++l){
            //    //if(1ll*sf[k]%mod*C(j-i-1,l)%mod*C(i-1,(i-(m+1)/2+l)*2)%mod){
            //    //    printf("%d %d %d %d %d\n",i,j,k,l,sf[k]%mod*C(j-i-1,l)%mod*C(i-1,(i-(m+1)/2+l)*2)%mod);
            //    //}s
            //    ans=(ans-1ll*sf[k]%mod*C(j-i-1,l)%mod*C(i-1,i*2-m+l)%mod)%mod;
            //}
        }
    }
    ans=(ans+mod)%mod;
    ///if(m&1)printf("a");
    printf("%d\n",ans);
}
int Tcase,cid;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&cid,&Tcase);
    while(Tcase--){
        clean();
        work();
    }
    return 0;
}