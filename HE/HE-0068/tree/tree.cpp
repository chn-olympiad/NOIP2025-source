#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m,v,ans,val[N],fa[N],sz[N],nxt[N];
vector<int> g[N];
vector<int> lf;
void dfs1(int u){
    sz[u]=1;
    for(int v:g[u]){
        dfs1(v);
        sz[u]+=sz[v];
    }
    if(sz[u]==1) lf.push_back(u);
}
void dfs2(int u){
    for(int v:g[u]){
        dfs2(v);
        val[u]=max(val[u],val[v]);
    }
    if(sz[u]!=1) val[u]++;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        v=sqrt(n);
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            g[fa[i]].push_back(i);
        }
        dfs1(1);
        // int now=0;
        for(int u:lf){
           val[u]=nxt[fa[u]];
            // val[u]=now++,now %= v;
            nxt[fa[u]]=(val[u]+1)%v;
        }
        dfs2(1);
        // for(int i=1;i<=n;i++) cout<<val[i]<<' ';
        // cout<<'\n';
        for(int i=1;i<=n;i++) ans+=val[i];
        cout<<ans<<'\n';
        for(int i=1;i<=n;i++) g[i].clear();
        memset(nxt,0,sizeof nxt);
        lf.clear();
    }
    return 0;
}