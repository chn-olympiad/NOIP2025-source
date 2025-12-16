#include<bits/stdc++.h>
using namespace std;
const int maxn=360;
int n,m;
int cnt[maxn+5];
vector<int> E[maxn+5];
int f[maxn+5][maxn+5][maxn+5];
int g[maxn+5][maxn+5];
void Dfs(int u){
    cnt[u]=1;
    f[u][0][1]=0;
    for(int v:E[u]){
        Dfs(v);
        for(int i=0;i<=cnt[u];i++)
            for(int ii=0;ii<=cnt[u]-i;ii++)
                g[i][ii]=f[u][i][ii];
        for(int i=0;i<=cnt[u];i++)
            for(int ii=0;ii<=cnt[u]-i;ii++)
                for(int j=0;j<=cnt[v];j++)
                    for(int jj=0;jj<=cnt[v]-j;jj++) 
                        f[u][max(i,j)][ii+jj]=max(f[u][max(i,j)][ii+jj],g[i][ii]+f[v][j][jj]);
        cnt[u]+=cnt[v];
    }
    for(int i=0;i<=cnt[u];i++)
        for(int ii=0;ii<=cnt[u]-i;ii++)
            g[i][ii]=f[u][i][ii];
    for(int i=0;i<=cnt[u];i++)
        for(int ii=0;ii<=cnt[u]-i;ii++)
            for(int k=0;k<=ii;k++)
                f[u][i+k][ii-k]=max(f[u][i+k][ii-k],g[i][ii]+i+k);
}
inline void Solve(){
    int x;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++) E[i].clear();
    memset(f,-0x3f,sizeof(f));
    for(int i=2;i<=n;i++){
        scanf("%d",&x);
        E[x].emplace_back(i);
    }
    Dfs(1);
    int ans=0;
    for(int i=1;i<=n;i++)
        ans=max(ans,f[1][i][0]);
    printf("%d\n",ans);
}
signed main(){
    freopen("tree.in","r",stdin);
    // freopen("tree4.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;scanf("%d",&T);
    while(T--) Solve();
    return 0;
}