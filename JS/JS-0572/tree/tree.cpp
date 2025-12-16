#include <bits/stdc++.h>
using namespace std;
vector<vector<int> >dp[4005];
vector<vector<int> >tmp;
vector<int>g[8005];
int sz[8005];
void dfs(int u,int f){
    sz[u]=1;
    for(int v:g[u]){
        if(v==f)continue;
        dfs(v,u);
        sz[u]+=sz[v];
    }
    dp[u].resize(1);
    dp[u][0].resize(1);
    dp[u][0][0]=0;
    int nw=0;
    for(int v:g[u]){
        if(v==f)continue;
        tmp.resize(sz[v]+nw+1);
        for(int i=0;i<=sz[v]+nw;i++){
            tmp[i].resize(sz[v]+nw+1);
            for(int j=0;j<=sz[v]+nw;j++){
                tmp[i][j]=-1e9;
            }
        }
        for(int i=0;i<=sz[v];i++){
            for(int j=0;j<=nw;j++){
                for(int k=0;k<=max(nw,sz[v]);k++){
                    if(nw>=k)tmp[k][i+j]=max(tmp[k][i+j],dp[u][k][j]+dp[v][0][i]);
                    if(sz[v]>=k)tmp[k][i+j]=max(tmp[k][i+j],dp[u][0][j]+dp[v][k][i]);
                }
            }
        }
        for(int i=1;i<tmp.size();i++){
            for(int j=0;j<tmp.size();j++){
                tmp[i-1][j]=max(tmp[i-1][j],tmp[i][j]);
            }
        }
        nw+=sz[v];
        dp[u]=tmp;
    }
    tmp.resize(sz[u]+1);
    for(int i=0;i<=sz[u];i++){
        tmp[i].resize(sz[u]+1);
        for(int k=0;k<=sz[u];k++){
            tmp[i][k]=-1e9;
        }
    }
    for(int i=0;i<sz[u];i++){
        for(int j=0;j<sz[u];j++){
            tmp[i][j+1]=max(tmp[i][j+1],dp[u][i][j]+i);
            if(i+j+1<=sz[u])tmp[i+j+1][0]=max(tmp[i+j+1][0],dp[u][i][j]+i+j+1);
        }
    }
    for(int i=sz[u];i;i--){
        for(int j=0;j<=sz[u];j++){
            tmp[i-1][j]=max(tmp[i-1][j],tmp[i][j]);
        }
    }
    // for(int i=0;i<=sz[u];i++){
    //     for(int j=0;j<=sz[u];j++){
            // cout<<u<<' '<<i<<' '<<j<<' '<<tmp[i][j]<<'\n';
        // }
    // }
    dp[u]=tmp;
}
void solve(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        g[i].clear();
        dp[i].clear();
    }
    for(int i=2;i<=n;i++){
        int p;
        cin>>p;
        g[p].push_back(i);
    }
    dfs(1,0);
    int mx=0;
    for(int i=0;i<dp[1].size();i++){
        mx=max(mx,dp[1][i][0]);
    }
    cout<<mx<<'\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int n;
    cin>>n;
    while(n--){
        solve();
    }
}