#include<bits/stdc++.h>
using namespace std;
const int N=8002;
int t,n,m,p,h;
vector<int>e[N];
int dep[N],s[N],ans,dp[N],siz[N];
void dfs(int u,int fa){
    dep[u]=dep[fa]+1;
    siz[u]=1;
    for(int i=0;i<e[u].size();i++){
        int v=e[u][i];
        if(v==fa) continue;
        dfs(v,u);
        siz[u]+=siz[v];
    }
    h=max(h,dep[u]);
    return ;
}
void dfs2(int u,int fa){
    if(dep[u]==h-1){
        s[u]=e[u].size()-1,ans+=s[u]+1,ans+=e[u].size()-1>0;
        return;
    }

    for(int i=0;i<e[u].size();i++){
        int v=e[u][i];
        if(v==fa) continue;
        dfs2(v,u);
        s[u]=max(s[v],s[u]);
    }
    s[u]++;
    ans+=s[u]+1;
    return;
}
void dfs3 (int u,int fa){
    dp[u]=1;
    for(int i=0;i<e[u].size();i++){
        int v=e[u][i];
        if(v==fa) continue;
        dfs3(v,u);
        dp[u]=max(dp[u]+siz[v],dp[u]+dp[v]);
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            e[i].clear();
        }
        for(int i=2;i<=n;i++){
            cin>>p;
            e[p].push_back(i);
            e[i].push_back(p);
        }
        memset(dep,0,sizeof(dep));
        memset(s,0,sizeof(s));
        h=0,ans=0;
        dep[0]=-1;
        dfs(1,0);
        dfs2(1,0);
        cout<<ans<<endl;
    }
    return 0;
}

