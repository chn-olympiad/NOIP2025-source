#include<bits/stdc++.h>
using namespace std;
#define int long long
int T;

int n,a[11],m;
int w[11];
struct node{
    int xj,y,t;
}b[11];
int ans=0;
void init(){
    ans=0;
}
bool cmp(node a,node b){
    if(a.xj==b.xj) return a.y>b.y;
    return a.xj>b.xj;
}
int dp[11][22];
void work(){
    //cout<<w[1]<<" "<<w[2]<<" "<<w[3]<<"\n";
    for(int i=1;i<=n;i++){
        b[i].y=a[i];
        b[i].xj=a[i]*2/w[i];
        b[i].t=w[i];
    }sort(b+1,b+n+1,cmp);
    int q=m,res=0;
    for(int i=1;i<=n;i++){
        if(b[i].t<=q){
            q-=b[i].t;
            res+=b[i].y;
        }
    }memset(dp,0,sizeof(dp));
    dp[1][b[1].t]=b[1].y;
    int maxn=-1;
    if(b[1].t<=m) maxn=b[1].y;
    
    for(int i=2;i<=n;i++){
        for(int j=0;j<=m;j++){
            if(j<b[i].t) dp[i][j]=dp[i-1][j];
            else dp[i][j]=max(dp[i-1][j],dp[i-1][j-b[i].t]+b[i].y);
            maxn=max(maxn,dp[i][j]);
        }
    }
    //cout<<maxn<<res<<"\n";
    if(maxn==res){
        ans++;
    }
}
void dfs(int d){
    if(d>n){
        work();
        return;
    }w[d]=1;
    dfs(d+1);
    w[d]=2;
    dfs(d+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>T>>T;
    for(int I=1;I<=T;I++){
        init();
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}