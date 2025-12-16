#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=8000+10;
int ans,t,n,m,dep[maxn],sz[maxn],fa[maxn];
int dp[maxn],id[maxn];
vector<int> e[maxn];
void dfs1(int u){
    dep[u]=dep[fa[u]]+1;
    sz[u]=1;
    for(int v:e[u]){
        dfs1(v);
        sz[u]+=sz[v];
    }
}
void dfs2(int u){
    if(e[u].size()==0){
        dp[u]=1;
        id[u]=0;
        return;
    }
    int mx=0,bg=0;
    for(int v:e[u]){
        if(mx<sz[v]){
            mx=sz[v];
            bg=v;
        }
    }
    for(int v:e[u]){
        dfs2(v);
        if(v==bg){
            dp[u]+=dp[v];
            id[u]+=id[v]+1;
        }else{
            if(dp[v]>sz[v]*(dep[u])){
                //cout<<u<<"nao"<<v<<'\n';
                dp[u]+=dp[v];
            }else{
                id[u]+=sz[v];
            }
        }
    }
    dp[u]+=id[u]+1;
    //cout<<u<<"GGG"<<dp[u]<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        memset(dp,0,sizeof(dp));
        memset(id,0,sizeof(id));
        memset(sz,0,sizeof(sz));
        memset(dep,0,sizeof(dep));
        memset(fa,0,sizeof(fa));
        cin>>n>>m;
        for(int i=1;i<=n;i++) e[i].clear();
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            e[fa[i]].push_back(i);
        }
        dfs1(1);
        //for(int i=1;i<=n;i++) cout<<sz[i]<<" ";
        //cout<<'\n';
        ans=0;
        dfs2(1);
        cout<<dp[1]<<'\n';
    }
    return 0;
}


