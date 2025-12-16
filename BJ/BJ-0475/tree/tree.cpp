#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e5+1,M=1e4+1,INF=1e9;
int T,n,m,p[N],sz[N],dfn[N],top[N],wson[N],dft=0,dep[N],dp[N];
forward_list<int>edge[N];
void dfs(int u,int fa){
    sz[u]=1;
    for(auto v:edge[u]){
        if(v==fa)continue;
        dfs(v,u),sz[u]+=sz[v],wson[u]=(sz[wson[u]]<sz[v]?v:wson[u]);
    }
}
void dfs2(int u,int tp){
    top[u]=tp,dfn[u]=++dft,dep[u]=(u==tp?1:dep[p[u]]+1);
    if(wson[u]){
        dfs2(wson[u],tp),dp[u]=dp[wson[u]]+1;
    }else dp[u]=1;
    if(u==tp)dp[u]=(dp[u]+1)*dp[u]/2;
    for(auto v:edge[u]){
        if(v==p[u]||v==wson[u])continue;
        dfs2(v,v);
    }
}
void dfs3(int u,int tp){
    if(wson[u])dfs3(wson[u],tp);
    for(auto v:edge[u]){
        if(v==p[u]||v==wson[u])continue;
        dfs3(v,v);
        dp[tp]=max(dp[tp]+dp[v],dp[tp]+sz[v]*dep[u]);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--){
        dft=0;
        for(int i=1;i<=n;i++){
            edge[i].clear(),dp[i]=0,wson[i]=0;
        }
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p[i];
            edge[i].emplace_front(p[i]);
            edge[p[i]].emplace_front(i);
        }
        dfs(1,0);
        dfs2(1,1);
        dfs3(1,1);
        /*for(int i=1;i<=n;i++){
            cout<<i<<':'<<sz[i]<<' '<<dep[i]<<' '<<dp[i]<<' '<<top[i]<<'\n';
        }*/
        cout<<dp[1]<<'\n';
    }
    return 0;
}