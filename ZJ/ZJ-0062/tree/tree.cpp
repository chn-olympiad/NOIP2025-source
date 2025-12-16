#include<bits/stdc++.h>
using namespace std;
constexpr int N=362;
inline void upd(int &x,const int y){
    x=max(x,y);
}

int n,fa[N],siz[N],dp[N][N][N],tmp[N][N];
vector<int> G[N];

void dfs(int u,int father){
    siz[u]=1;
    for(int i=0;i<2;i++)for(int j=0;j<2;j++)dp[u][i][j]=-1e9;
    dp[u][1][0]=0;
    for(int v:G[u])if(v!=father){
        dfs(v,u);
        int nsiz=siz[u]+siz[v];
        for(int i=0;i<=nsiz;i++)fill_n(tmp[i],nsiz+1,-1e9);
        for(int i=0;i<=siz[u];i++)for(int x=0;x<=siz[u];x++)
            for(int j=0;j<=siz[v];j++)for(int y=0;y<=siz[v];y++)
                upd(tmp[i+j][max(x,y)],dp[u][i][x]+dp[v][j][y]);
        for(int i=0;i<=nsiz;i++)copy_n(tmp[i],nsiz+1,dp[u][i]);
        siz[u]=nsiz;
    }
    for(int i=1;i<=siz[u];i++)for(int j=0;j<=siz[u];j++)if(dp[u][i][j]>=0){
        int nj=j+i;
        upd(dp[u][0][nj],dp[u][i][j]+nj);
        dp[u][i][j]+=j;
    }
}

void solve(){
    scanf("%d%*d",&n);
    for(int i=1;i<=n;i++)G[i].clear();
    for(int i=2;i<=n;i++)scanf("%d",fa+i),G[fa[i]].push_back(i);
    dfs(1,0);
    int ans=0;
    for(int j=0;j<=n;j++)ans=max(ans,dp[1][0][j]);
    printf("%d\n",ans);
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T; scanf("%d",&T);
    while(T--)solve();
    return 0;
}