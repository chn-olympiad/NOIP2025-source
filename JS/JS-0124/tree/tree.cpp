#include <bits/stdc++.h>
#define ll long long
#define pb push_back
using namespace std;

int n,m;
int p[8005],sz[8005],son[8005];
int dp[8005][8005],dp2[8005][8005];
vector<int> e[8005];
int ans=0;

void dfs0(int x){
    sz[x]=1;
    for(int y:e[x]){
        dfs0(y);
        sz[x]+=sz[y];
    }
    int mx=-1;
    for(int y:e[x]){
        if(sz[y]>mx){
            mx=sz[y];
            son[x]=y;
        }
    }
}

int dfs(int x){
    if(e[x].size()==0){
        ans+=1;
        return 1;
        // dp[x][1]=1;
        // return;
    }
    // for(int y:e[x]){
    //     dfs(y);
    //     for(int j=0;j<=n;j++){
    //         dp[x][j+1]+=dp[y][j];
    //         dp2[x][j+sz[x]-sz[y]]=max(dp2[x][j+sz[x]-sz[y]],dp[y][j]+j+sz[x]-sz[y]);
    //     }
    // }
    // // for(int j=1;j<=n;j++) if(dp[x][j]&&dp[x][j-1]) dp[x][j]+=dp[x][j-1];
    // // for(int j=0;j<=n;j++) if(dp[x][j]) dp[x][j]+=j;
    // for(int j=0;j<=n;j++) dp[x][j]=max(dp[x][j],dp2[x][j]);
    int mex=dfs(son[x]);
    ans+=mex+sz[x]-sz[son[x]];
    return mex+sz[x]-sz[son[x]];
}

void tc(){
    cin>>n>>m;
    for(int i=0;i<=n;i++) e[i].clear();
    for(int i=0;i<=n;i++)for(int j=0;j<=n;j++) dp[i][j]=0;
    for(int i=2;i<=n;i++){
        cin>>p[i];
        e[p[i]].pb(i);
    }
    dfs0(1);
    ans=0;
    dfs(1);
    // int ans=0;
    // for(int i=0;i<=n;i++){
    //     ans=max(ans,dp[1][i]);
    // }
    cout<<ans<<endl;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int T;
    cin>>T;
    while(T--){
        tc();
    }
    return 0;
}