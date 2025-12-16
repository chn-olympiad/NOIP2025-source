#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m,ans;
int fa[N],son[N],dep[N],top[N],sz[N];
vector<int>e[N];
void dfs1(int u){
    dep[u]=dep[fa[u]]+1;
    sz[u]=1;
    for(int v : e[u]){
        if(v==fa[u])continue;
        dfs1(v);
        sz[u]+=sz[v];
        if(sz[v]>sz[son[u]])
            son[u]=v;
    }
}
void dfs3(int u){
    if(!son[u]){
        ans++;
        return;
    }
    ans+=sz[u];
    dfs3(son[u]);
}
void dfs2(int u){
    if(!son[u]){
        ans++;
        return;
    }
    ans+=sz[son[u]]+1;
    dfs3(son[u]);
    for(int v : e[u]){
        if(v==fa[u]||v==son[u])continue;
        dfs2(v);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            son[i]=0;
            dep[i]=0;
            top[i]=0;
            sz[i]=0;
            e[i].clear();
        }
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
            fa[i]=x;
            e[x].push_back(i);
        }
        dfs1(1);
        ans=0;
        dfs2(1);
        cout<<ans<<endl;
    }
    return 0;
}
