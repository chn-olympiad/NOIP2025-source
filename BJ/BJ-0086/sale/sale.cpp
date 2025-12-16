#include<bits/stdc++.h>
using namespace std;
const long long MOD=998244353;
long long c,t,cz,tp,n,m,a[5006],teop,Cr,zyj,ans,nwm,ygg,dp[5006][5006];
bool tpa;
struct node{
    long long yj,bh,nw;double xj;
}ta[5006];
bool cmp(node ra,node rb){
    if(ra.xj==rb.xj){
        if(ra.yj==rb.yj){
            return ra.bh<rb.bh;
        }
        return ra.yj>rb.yj;
    }
    return ra.xj>rb.xj;
}
long long qpow(long long b){
    long long tt=2,ret=1;
    while(b>0){
        if(b&1){ret*=tt;ret%=MOD;}
        tt*=tt;
        tt%=MOD;
        b>>=1;
    }return ret;

}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
        while(t--){tpa=1;
            scanf("%lld%lld",&n,&m);
            for(int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
                if(i>1 and a[i]!=a[i-1])tpa=0;
            }
            if(tpa){
                    ans=qpow(n);
                    printf("%lld\n",ans);

            }
            else{ans=0;
            for(int op=0;op<(1<<n);op++){
                for(int i=1;i<=n;i++){ta[i].yj=a[i];ta[i].bh=i;}
                Cr=0;teop=op;
                while(Cr<n){
                    cz=teop&1;Cr++;
                    if(cz==1){
                        ta[Cr].nw=2;
                    }
                    else{
                        ta[Cr].nw=1;
                    }
                    ta[Cr].xj=double(ta[Cr].yj)/double(ta[Cr].nw);
                    teop=teop/2;
                }
                sort(ta+1,ta+n+1,cmp);zyj=0;nwm=m;
                for(int i=1;i<=n;i++){
                    if(nwm-ta[i].nw>=0){
                        zyj+=ta[i].yj;
                        nwm-=ta[i].nw;
                    }
                }
                memset(dp,0,sizeof dp);
                for(int i=1;i<=n;i++){
                    for(int j=1;j<=m;j++){
                        dp[i][j]=dp[i-1][j];
                        if(j-ta[i].nw>=0){
                            dp[i][j]=max(dp[i][j],dp[i-1][j-ta[i].nw]+ta[i].yj);//cout<<dp[i][j]<<" "<<i<<" "<<j<<endl;
                        }
                    }
                }
                if(dp[n][m]==zyj){
                    ans++;
                    ans%=MOD;
                }


            }
            printf("%lld\n",ans);
        }}


    return 0;
}