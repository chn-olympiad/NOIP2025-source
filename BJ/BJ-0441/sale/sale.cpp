#include <bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long a[5005],ans[5005];
struct node{
    long long xx,id;
}xing[5005];
long long n,m,s=0;
bool my_cmp(node x,node y){
    if(x.xx==y.xx) return a[x.id]>a[y.id];
    else return x.xx>y.xx;
}
bool gui_cmp(node x,node y){
    return x.id<y.id;
}
long long dp[5005][10005];//dp[i][j] biao shi di 1~i de wu pin li, jia qian wei j de zui da yuan jia
long long check(){
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            dp[i][j]=0;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            dp[i][j]=max(dp[i][j],dp[i-1][j]);
            if(ans[i]<=j) dp[i][j]=max(dp[i][j],dp[i-1][j-ans[i]]+a[i]);
        }
    }
    long long pans=0;
    for(int i=1;i<=m;i++){
        pans=max(pans,dp[n][i]);
    }
    return pans;
}
void dfs(int x){
    if(x>=n+1){
        long long maxn=check();
        long long nowans=0,money=m;
        sort(xing+1,xing+n+1,my_cmp);
        for(int i=1;i<=n;i++){
            if(money>=ans[xing[i].id]){
                nowans+=a[xing[i].id];
                money-=ans[xing[i].id];
            }
        }
        sort(xing+1,xing+n+1,gui_cmp);
        if(maxn==nowans) s++;
        s%=mod;
        return ;
    }
    for(int i=1;i<=2;i++){
        ans[x]=i;
        xing[x].xx=a[x]*2/i;
        dfs(x+1);
        ans[x]=0;
        xing[x].xx=0;
    }
    return ;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            xing[i].id=i;
        }
        dfs(1);
        cout<<s<<"\n";
        s=0;
    }
    return 0;
}