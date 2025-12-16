#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
const int mod=998244353;
int a[N],n,m,c[N][N],p[N],f[N][N],pw[N],b[N],d[N],cc[N],val[N];
bool cmp1(int x,int y){
    return (b[x]==b[y])?((a[x]==a[y])?(x<y):(a[x]>a[y])):(b[x]>b[y]);
}
bool cmp(int x,int y){
    return (x>y);
}
void solve(){
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    sort(a+1,a+n+1,cmp);
    printf("\n");
    int cnt=0;
    for(int s=0;s<(1<<n);s++){
        for(int i=1;i<=n;i++){
            p[i]=i;
            if(s&(1<<(i-1))) b[i]=a[i]*2;
            else b[i]=a[i];
        }
        sort(p+1,p+n+1,cmp1);
        int nw=m,ans1=0,ans2=0;
        for(int i=1;i<=n;i++){
            int nv;
            if(s&(1<<(p[i]-1))) nv=1;
            else nv=2;
            if(nw>=nv){
                d[p[i]]=1;
                nw-=nv;
                ans1+=a[p[i]];
            }else d[p[i]]=0;
        }
        nw=m;
        int sum=0;
        for(int i=0;i<=n;i++){
            int nv;
            if(i){
                if(s&(1<<(i-1))) nv=1;
                else nv=2;
                nw-=nv;
                sum+=a[i];
            }
            if(nw<0) continue;
            int ns=nw,rs=sum;
            for(int j=i+1;j<=n;j++){
                if(s&(1<<(j-1))) nv=1;
                else continue;
                if(ns>=nv){
                    ns-=nv;
                    rs+=a[j];
                }
            }
            ans2=max(ans2,rs);
         //   printf("%lld %lld %lld\n",i,rs,sum);
        }
        //p/rintf("%lld %lld %lld\n",s,ans1,ans2);
        if(ans1==ans2){
           // printf("%lld\n",s);
            
            int ppo=-1;
            for(int i=1;i<=n;i++){
                if(!d[i]){
                    ppo=i;
                    break;
                }
            }
            if(ppo!=1) continue;
            if(ppo==-1) continue;
            cc[ppo]++;
            for(int i=1;i<=n;i++) printf("%lld",2-((s>>(i-1))&1));
            printf("\n");
            for(int i=1;i<=n;i++) printf("%lld",d[i]);
            printf("\n");
            cnt++;
        }
    }
    for(int i=1;i<=n;i++){
        printf("%lld ",cc[i]);
    }
    printf("%lld\n",cnt);
}
signed main(){
    //freopen("sale2.in","r",stdin);
   // freopen("sale.ans","w",stdout);
    int C,T;
    for(int i=0;i<=10;i++){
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
0 1
5 8
220765287 220765287 385102324 274559302 441530574
*/