#include<bits/stdc++.h>
using namespace std;
const int maxn = 360;
int sz[maxn],fa[maxn];
vector<int> E[maxn];
int dp[maxn][maxn][maxn];//dp[u][i] u 到重链顶端的距离为 i 此处是点距离
int n,m;
const int inf = 1e9;
void dfs(int u,int len){
    if(E[u].size()==0){
        for(int i=1;i<=min(m,len);i++){
            for(int j=0;j<=min(m,len);j++) dp[u][i][j]=max(i,j);
        }
        return ;
    }
    for(int v:E[u]){
        dfs(v,len+1);
    }
    for(int i=1;i<=min(m,len);i++){
        for(int j=0;j<=min(m,len);j++){
            int mx=0;
            for(int v:E[u]) dp[u][i][j]+=dp[v][1][i],mx=max(mx,dp[v][i+1][j]-dp[v][1][i]);
            dp[u][i][j]+=mx;            
        }
    }
    for(int i=1;i<=min(m,len);i++){
        for(int j=0;j<=min(m,len);j++) dp[u][i][j]+=max(i,j);
    }
}
void work(){
    cin>>n>>m;
    m++;
    for(int i=2;i<=n;i++){
        cin>>fa[i];
        E[fa[i]].push_back(i);
    }
    dfs(1,1);
    cout<<dp[1][1][0]<<"\n";
    for(int i=1;i<=n;i++){
        sz[i]=0;
        E[i].clear();
        for(int j=1;j<=m;j++) 
            for(int k=0;k<=m;k++) dp[i][j][k]=0;
    }
    return ;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--) work();
    return 0;
}