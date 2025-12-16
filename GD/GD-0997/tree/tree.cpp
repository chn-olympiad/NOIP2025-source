#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m,ans,p[N],sz[N],d[N],f[N];
vector<int>e[N];
void dfs1(int u,int D){
    sz[u]=1,d[u]=D;
    for(int v:e[u]) dfs1(v,D+1),sz[u]+=sz[v],d[u]=max(d[u],d[v]);
}
int dfs3(int u,int D,vector<bool>&vis){
    vis[u]=1;
    for(int v:e[u]){return dfs3(v,D+1,vis);break;}
    return u;
}
int dfs2(int u,int D,int cnt=0){
    vector<bool>vis(n+5,0);
    int xx=dfs3(u,D,vis),b=0,ans=0;
    while(xx!=p[u]){
        for(int v:e[xx]) if(!vis[v]){
            int x=dfs2(v,D+1),y=sz[v]*(D+1);
            if(x>y) ans+=x; else cnt+=sz[v];
            b=1;
        }
        ans+=++cnt,xx=p[xx];
    }
    // cout<<u<<' '<<b<<' '<<ans<<' '<<sz[u]*(sz[u]+1)/2<<'\n';
    return ans;
}
bool cmp(int p,int q){return d[p]!=d[q]?d[p]>d[q]:sz[p]>sz[q];}
int main(){
    freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cin>>t;
    while(t--){
        cin>>n>>m,ans=0,memset(f,0,sizeof f),memset(d,0,sizeof d),memset(sz,0,sizeof sz);
        for(int i=2;i<=n;i++) cin>>p[i],e[p[i]].push_back(i);
        dfs1(1,0);
        for(int i=1;i<=n;i++) sort(e[i].begin(),e[i].end(),cmp);
        cout<<dfs2(1,0)<<'\n';
        // vector<bool>vis(n+5,0);
        // dfs3(1,0,vis);
        // cout<<ans<<'\n';
        // for(int i=1;i<=n;i++) cout<<vis[i]<<' '; cout<<'\n';
        // for(int i=1;i<=n;i++) cout<<f[i]<<' '; cout<<'\n';
        // for(int i=1;i<=n;i++) if(vis[i]) ans+=f[i]+1;
        // cout<<ans<<'\n';
        for(int i=1;i<=n;i++) e[i].clear();
    }
    return 0;
}