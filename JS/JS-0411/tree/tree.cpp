#include<bits/stdc++.h>
using namespace std;
const int N=8010;

vector <int> mp[N];
int n,m,sz[N],ans,son[N];

void dfs(int u,int fa){
    sz[u]=1;
    int mx=-1;
    for(int v:mp[u]){
        if(v==fa) continue;
        dfs(v,u);
        sz[u]+=sz[v];
        if(sz[v]>sz[son[u]]) son[u]=v;
    }
}

void dfs2(int u,int fa){
    for(int v:mp[u]){
        if(v==fa||v!=son[u]) continue;
        ans+=sz[v];
        dfs(v,u);
    }
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T; cin>>T;
    while(T--){
        int n,m;
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++) mp[i].clear(),son[i]=0;
        for(int i=2;i<=n;i++){
            int u=i,v; scanf("%d",&v);
            mp[u].push_back(v),mp[v].push_back(u);
        }
        dfs(1,0);
        ans+=sz[1];
        dfs2(1,0);
        cout<<ans+1<<endl;
    }
    return 0;
}