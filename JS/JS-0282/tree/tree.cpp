#include<bits/stdc++.h>
using namespace std;
#define N 8005
#define M 805
int n,m,dep[N],a[N],b[N],f[N][M],g[N][M],tmp[N][M],sz[N],cur[N][M];
vector<int>E[N];
void dfs(int u){
    sz[u]=1;
    for(int i=0;i<=dep[u];i++){
        f[u][i]=max(i,1);
        g[u][i]=max(i,1);
        tmp[u][i]=cur[u][i]=0;
    }
    for(auto &&v:E[u]){
        dfs(v);
        sz[u]+=sz[v];
        //f[u]
        for(int j=0;j<=dep[u];j++){
            tmp[u][j]+=g[v][j];
            //cur[u][j]+=g[v][j]
        }
    }
    for(auto &&v:E[u]){
        for(int j=0;j<=dep[u];j++){
            f[u][j]=max(f[u][j],tmp[u][j]-g[v][j]+f[u][j+1]);
            if(j){
                g[u][j]=max(g[u][j],tmp[u][j]-g[v][j]+g[v][j-1]+sz[v]);
            }
            else{
                g[u][j]=max(g[u][j],tmp[u][j]-g[v][j]+f[v][0]);
            }
            //dp[u][j][0]=max(dp[u][j][0],tmp[u][j]-dp[v][j][1]+dp[v][j+1][0]);
        }
    }
    for(int i=0;i<=dep[u];i++){
        f[u][i]=max(f[u][i],tmp[u][i]);
        g[u][i]=max(f[u][i],tmp[u][i]);
    }
}
void solve(){
    scanf("%d%d",&n,&m),E[1].clear(),dep[1]=1;
    for(int i=2,x;i<=n;i++){
        E[i].clear();
        scanf("%d",&x),E[x].push_back(i);
        dep[i]=dep[x]+1;
    } dfs(1);
    printf("%d\n",f[1][0]);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t; scanf("%d",&t);
    while(t--)solve();
    return 0;
}
