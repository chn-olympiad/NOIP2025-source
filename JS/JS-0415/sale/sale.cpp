#include<bits/stdc++.h>
using namespace std;
int cc,tt,n,m,num,mod=998244353;
double a[5001],dp[5001],ans;
struct node{
    double r,sum,w;
}c[5001],d[5001];
int cmp(node x,node y){
    if(x.sum!=y.sum){
        return x.sum>y.sum;
    }
    return x.r>y.r;
}
void dfs(int x){
    if(x==n+1){
        for(int i=1;i<=m;i++) dp[i]=0;
        for(int i=1;i<=n;i++){
            d[i].r=c[i].r;
            d[i].sum=c[i].sum;
            d[i].w=c[i].w;
        }
        sort(d+1,d+n+1,cmp);
        double t=m,maxx=0;
        ans=0;
        for(int i=1;i<=n;i++){
            if(t-d[i].w>=0){
                maxx+=d[i].r;
                t-=d[i].w;
            }
        }
        for(int i=1;i<=n;i++){
            for(int j=m;j>=d[i].w;j--){
                if(dp[j]<dp[j-int(d[i].w)]+d[i].r){
                    dp[j]=dp[j-int(d[i].w)]+d[i].r;
                }
                if(ans<dp[j]) ans=dp[j];
            }
        }
        if(ans==maxx) num++;
        return;
    }
    c[x].w=1; c[x].sum=a[x]; dfs(x+1);
    c[x].w=2; c[x].sum=a[x]/2; dfs(x+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>cc>>tt;
    while(tt--){
        cin>>n>>m;
        num=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) c[i].r=a[i];
        dfs(1);
        cout<<num<<endl;
    }
    return 0;
}
