#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
const int mod=998244353;
int a[N],n,m,c[N][N],p[N],f[N][N],pw[N];
bool cmp(int x,int y){
    return (x>y);
}
void solve(){
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    sort(a+1,a+n+1,cmp);
    int ans=0;
    for(int i=0;i<=n;i++){
        if((i+n)>m) continue;
        ans=(ans+c[n][i])%mod;
    }
    for(int i=1;i<=1;i++){
        int lst=a[i],p=0,cc=0;
        for(int j=i+1;j<=n;j++){
            if((a[j]*2)>=a[i]) p++;
            if(a[i]==a[j]) cc++;
        }
        //if((n-i+1)!=(i-1)) ans=(ans+c[i-1][n-(i-1)])%mod;
        //if(p==-1) continue;
      //  printf("!!%lld %lld\n",p,a[i]);
        int lim=i-1;
        for(int j=0;j<=lim;j++){
            int nw=m-(i-1)-j;
        //    printf("%lld\n",nw);
            if(nw<0) continue;
            if(nw==1||nw==0){
              //  ans=(ans+c[i-1][j]*pw[n-i])%mod;
                if(nw==0){
                    int cnt=0;
                    for(int k=1;k<=(i-1);k++){
                        if(a[k]>(a[i]*2)) cnt++;
                    }
                    ans=(ans+c[cnt][j]*pw[n-i])%mod;
                    ans=(ans+c[i-1][j]*pw[n-i])%mod;
                    continue;
                }else{
                    int nv=c[i-1][j],s=1;
                    s=(s+(pw[cc]-1)*pw[n-i-cc])%mod;
                    ans=(ans+nv*s)%mod;
                }
                continue;
            }
            int nv=c[i-1][j],s=0;
            if(nw<=p) s=(s+f[p][nw]*pw[n-i-p])%mod;
            if((nw-1)<=cc){
               // printf("lrher%lld %lld %lld\n",cc,nw-1,c[cc][nw-1]);
                s=(s+c[cc][nw-1])%mod; 
            }
            nv=nv*s%mod;
            // printf("^^%lld %lld %lld %lld\n",nw,p,ans,s); 
            ans=(ans+nv)%mod;
            
            // printf("^^%lld %lld %lld %lld\n",nw,cc,ans,s); 
        }
       // printf("??%lld %lld\n",i,ans);
    }
    printf("%lld\n",ans);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    for(int i=0;i<=5000;i++){
        for(int j=0;j<=i;j++){
            if(!j) c[i][j]=1;
            else c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
            //f[i][j]=(f[i][j+1]+c[i][j])%mod;
         //   printf("%lld %lld %lld\n",i,j,c[i][j]);
        }
        for(int j=i;j>=0;j--) f[i][j]=(f[i][j+1]+c[i][j])%mod;
    }
    pw[0]=1;
    for(int i=1;i<=5000;i++) pw[i]=pw[i-1]*2ll%mod;
    scanf("%lld%lld",&C,&T);
    while(T--) solve();
}
/*
5 2
314776864 314776864 569094884 254318020 284547442
21122
01100
21212
01010
22112
00110
21112
01100
21221
01001
22121
00101
21121
01100
21211
01010
22111
00110
21111
01100
*/