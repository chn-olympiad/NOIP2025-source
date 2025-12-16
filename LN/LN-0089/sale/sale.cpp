#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int n,m,a[50005],b[50005],dp[5005][10005];
int read(){
    int res=0,flag=1;
    char ch=getchar();
    while(!(ch>='0'&&ch<='9')){
        if(ch=='-') flag=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        res=(res<<3)+(res<<1)+(ch^48);
        ch=getchar();
    }
    return res*flag;
}
struct node{
    double bi;
    int id;
}c[5005];
bool cmp(node p,node q){
    if(p.bi==q.bi) return p.id<q.id;
    return p.bi>q.bi;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int ccc=read();
    int t=read();
    while(t--){
        int cnt=0,bz=0;
        //memset(a,0,sizeof(a));
        n=read();
        m=read();
        int ans,mm;
        for(int i=1;i<=n;i++){
            a[i]=read();
            if(i>1&&a[i]!=a[i-1]) bz=1;
        }
        if(bz==0){
            int res=1;
            for(int i=1;i<=n;i++) res*=2;
            printf("%lld\n",res);
            continue;
        }
        for(int k=0;k<(1<<n);k++){
            memset(dp,0,sizeof(dp));
            memset(b,0,sizeof(b));
            ans=0;
            mm=m;
            int maxx=0,maxy=0,maxn=0;
            for(int i=1;i<=n;i++)
                if(k&(1<<(i-1))) b[n+1-i]=1;
            for(int i=1;i<=n;i++){
                if(b[i]==1){
                    c[i].bi=(double)a[i],c[i].id=i;
                    if(a[i]>=maxx){
                        maxy=maxx;
                        maxx=a[i];
                    }
                    else if(a[i]>maxy&&a[i]<maxx){
                        maxy=a[i];
                    }
                }
                else{
                    c[i].bi=(double)a[i]/2,c[i].id=i,b[i]=2;
                    maxn=max(maxn,a[i]);
                }
                //printf("%lld ",b[i]);
            }
            //printf("\n");
            sort(c+1,c+n+1,cmp);
            for(int i=1;i<=n;i++){
                if(mm<b[c[i].id]) continue;
                mm-=b[c[i].id];
                ans+=a[c[i].id];
            }
            if(m==2){
                dp[n][m]=max(maxn,maxx+maxy);
                //printf("%lld\n",dp[n][m]);
            }
            else{
                for(int i=1;i<=n;i++){
                    for(int j=m;j;j--){
                        dp[i][j]=dp[i-1][j];
                        if(j>=b[i]) dp[i][j]=max(dp[i][j],dp[i-1][j-b[i]]+a[i]);
                    }
                }
            }
            //printf("%lld\n",ans);
            if(ans==dp[n][m]) cnt=(cnt+1)%mod;
        }
        printf("%lld\n",cnt);
    }
    return 0;
}
