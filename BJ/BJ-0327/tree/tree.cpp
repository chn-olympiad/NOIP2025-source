#include <cstdio>
#include <vector>
#include <cstring>
using namespace std;
vector<int> g[8007];
int dp[20][300007],sz[8007],n,f[8007],ans,t[300007];
void dfs(int u){
    dp[u][0]=0;
    for(int id=0;id<g[u].size();id++){
        int v=g[u][id];
        dfs(v);
        // printf("vv:\n");
        for(int i=0;i<=(1<<n)-1;i++) t[i]=0;
        for(int i=(1<<n)-1;i>=0;i--){
            for(int j=1;j<(1<<n);j++){
                t[i|j]=max(t[i|j],dp[u][i]+dp[v][j]);
            }
        }
        for(int i=0;i<=(1<<n)-1;i++) dp[u][i]=t[i];
        // printf("\n");
    }
    // printf("HAHAHA\n");
    // for(int i=0;i<(1<<n);i++){
    //     printf("%d %d\n",dp[u][i],i);
    // }
    for(int i=(1<<n)-1;i>=0;i--){
        if(dp[u][i]<0) continue;
        for(int j=0;j<=n;j++){
            dp[u][i|(1<<j)]=max(dp[u][i|(1<<j)],dp[u][i]);
        }
    }
    // printf("u:%d\n",u);
    for(int i=0;i<(1<<n);i++){
        for(int j=0;j<=n;j++){
            if(((i>>j)&1)==0){
                // printf("%d %d\n",i,j);
                // printf("%d ",j);
                dp[u][i]+=j;
                break;
            }
        }
        // printf("%d %d\n",dp[u][i],i);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    memset(dp,-0x3f,sizeof(dp));
    while(T--){
        int m;
        scanf("%d%d",&n,&m);
        ans=0;
        for(int i=2;i<=n;i++){
            scanf("%d",&f[i]);
            g[f[i]].push_back(i);
        }
        dfs(1);
        int ans=0;
        for(int i=0;i<(1<<n);i++) ans=max(ans,dp[1][i]);
        printf("%d\n",ans);
        for(int i=1;i<=n;i++) g[i].clear();
        for(int i=1;i<=n;i++){
            for(int j=0;j<(1<<n);j++){
                dp[i][j]=-1e9;
            }
        }
    }
    return 0;
}