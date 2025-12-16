#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=1e2+8;
int n,m;
int c[N];
int w[N];
struct node{
    double xjb;
    int yj;
    int ct;
}goods[N];
bool cmp(node a,node b){
    if(a.xjb>b.xjb) return true;
    if(a.xjb==b.xjb && a.yj>b.yj) return true;
    if(a.xjb==b.xjb && a.yj==b.yj && a.ct<b.ct) return true;
    return false;
}
LL dp[N][N];
int check(int zt){
    for(int i=0;i<n;i++){
        w[i+1]=1+(zt>>i & 1);
    }
    for(int i=1;i<=n;i++){
        goods[i].ct=i;
        goods[i].xjb=double(c[i])/double(w[i]);
        goods[i].yj=c[i];
    }
    sort(goods+1,goods+n+1,cmp);
    double rget=0.0,money=m;
    for(int i=1;i<=n;i++){
        int id=goods[i].ct;
        if(money>=w[id]){
            money-=w[id];
            rget+=(goods[i].yj);
        }
    }
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            dp[i][j]=dp[i-1][j];
            if(j-w[i]>=0) dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+c[i]);
        }
    }
    if(rget==dp[n][m]) return 1;
    return 0;
}
int cc,t;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d %d",&cc,&t);
    while(t--){
        scanf("%d %d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&c[i]);
        }
        int ans=0;
        for(int i=0;i<(1<<n);i++){
            ans+=check(i);
        }
        printf("%d\n",ans);
    }
    return 0;
}