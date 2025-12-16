#include<bits/stdc++.h>
#define ll long long
using namespace std;
int T;
const int N=365,M=805;
int n,m,dp[N][N][N],tmp[N][N];
int sz[N];
int fa[N];
vector<int> G[N];
void chkmax(int& x,int y){
    x=max(x,y);
}
void dfs(int u){
    memset(dp[u],-0x3f,sizeof(dp[u]));
    sz[u]=1;
    dp[u][1][1]=0;
    dp[u][0][0]=0;
    for(auto v:G[u]){
        dfs(v);
        memset(tmp,-63,sizeof(tmp));
        for(int mx=0;mx<=sz[u];mx++){
            for(int S=0;S<=sz[u];S++){
                for(int j=1;j<=sz[v];j++){
                    for(int k=0;k<=sz[v];k++){
                        chkmax(tmp[max(mx,j)][S+k],dp[u][mx][S]+dp[v][j][k]);
                    }
                }
            }
        }
        sz[u]+=sz[v];
        for(int mx=0;mx<=sz[u];mx++)for(int S=0;S<=sz[u];S++)chkmax(dp[u][mx][S],tmp[mx][S]);
    }
    for(int mx=0;mx<=sz[u];mx++){
        for(int k=0;k<=sz[u];k++){
            chkmax(dp[u][mx+1][k+1],dp[u][mx][k]);
        }
    }
    for(int mx=0;mx<=sz[u];mx++)for(int k=0;k<=sz[u];k++)dp[u][mx][k]+=mx;
}
void solve(){
    scanf("%d %d",&n,&m);
    for(int i=2;i<=n;i++){
        scanf("%d",&fa[i]);
        G[fa[i]].push_back(i);
    }
    dfs(1);
    int ans=0;
    for(int i=1;i<=n;i++)ans=max(ans,dp[1][i][n]);
    printf("%d\n",ans);
    for(int i=1;i<=n;i++)G[i].clear();
    return;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--)solve();
    return 0;
}