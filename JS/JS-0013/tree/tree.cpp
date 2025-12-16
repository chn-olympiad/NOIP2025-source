#include<bits/stdc++.h>
using namespace std;
#define int long long
#define double long double
#define endl '\n'
inline void cmx(int &x,int y){
    if(x<y)x=y;
}
int cas,n,m,sz[8009],fa[8009],dep[8009],dp[366][366][366],ft[366][366];
vector<int> g[8009];
void dfs(int u){
    sz[u]=1;
    for(int v:g[u])dfs(v);
    memset(dp[u],0xcf,sizeof(dp[u]));
    dp[u][0][1]=0;
    for(int v:g[u]){
        memset(ft,0xcf,sizeof(ft));
        for(int i=0;i<=sz[u];i++)
            for(int j=0;i+j<=sz[u];j++)
                for(int ni=0;ni<=sz[v];ni++)
                    for(int nj=0;ni+nj<=sz[v];nj++)
                        cmx(ft[max(i,ni)][j+nj],dp[u][i][j]+dp[v][ni][nj]);
        memcpy(dp[u],ft,sizeof(dp[u]));
        sz[u]+=sz[v];
    }
    memset(ft,0xcf,sizeof(ft));
    for(int i=0;i<=sz[u];i++)
        for(int j=0;i+j<=sz[u];j++){
            cmx(ft[i][j],dp[u][i][j]+i);
            cmx(ft[i+j][0],dp[u][i][j]+i+j);
        }
    memcpy(dp[u],ft,sizeof(dp[u]));
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>cas;
    while(cas--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)fa[i]=dep[i]=0,g[i].clear();
        for(int i=2;i<=n;i++)cin>>fa[i],dep[i]=dep[fa[i]]+1,g[fa[i]].push_back(i);
        if(n>120&&m==2){
            int res=0,mx=0;
            for(int i=2;i<=n;i++)if(fa[i]==1)res+=2+(int)g[i].size()-g[i].empty(),mx=max(mx,2+(int)g[i].size()-g[i].empty());
            cout<<res+mx<<endl;
            continue;
        }
        dfs(1);
        int res=0;
        for(int i=0;i<=n;i++)
            for(int j=0;i+j<=n;j++)cmx(res,dp[1][i][j]);
        cout<<res<<endl;
    }
    return 0;
}