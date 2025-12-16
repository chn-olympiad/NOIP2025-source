#include<bits/stdc++.h>
using namespace std;
inline int read(){
    int k=1,s=0;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') k=-k;
    for(;isdigit(c);c=getchar()) s=(s<<1)+(s<<3)+(c^48);
    return k*s;
}
const int N=410;
int n,m,f[N],a[N],siz[N],ans,x;
vector<int> g[N];
bitset<N> vis[N];
bool cmp(int a,int b){
    return siz[a]>siz[b];
}
int tag;
void dfs1(int u,int fa){//求siz
    siz[u]=1;
    for(int i=0;i<g[u].size();++i){
        int v=g[u][i];
        if(v==fa) continue;
        dfs1(v,u);
        siz[u]+=siz[v];
    }
}
void dfs(int u,int fa){
    for(int i=0;i<g[u].size();++i){
        int v=g[u][i];
        if(v==fa) continue;
        if(a[v]==-1) dfs(v,u);//子树还没有赋完
    }
    // cout<<"u="<<u<<" x="<<x<<'\n';
    a[u]=x++,tag=1;//子树都赋完了
}
void cnt(int u,int fa){
    vis[u][a[u]]=1;
    for(int i=0;i<g[u].size();++i){
        int v=g[u][i];
        if(v==fa) continue;
        cnt(v,u);
        vis[u]=vis[u]|vis[v];
    }
    // cout<<"u="<<u<<": "<<vis[u]<<'\n';
    for(int i=0;i<=n;++i){
        // cout<<"i="<<i<<" vis:"<<vis[u].test(i)<<'\n';
        if(!vis[u].test(i)){
            ans+=i;
            return;
        }
    }
}
void solve(){//乱贪
    x=0;
    n=read(); m=read();
    for(int i=1;i<=n;++i) a[i]=-1; 
    for(int i=2;i<=n;++i){
        f[i]=read();
        g[i].push_back(f[i]);
        g[f[i]].push_back(i);
    }
    dfs1(1,0);
    for(int i=1;i<=n;++i){
        sort(g[i].begin(),g[i].end(),cmp);
    }
    // for(int i=0;i<=n;++i){
    //     tag=0;
        dfs(1,0);//乱染色
    for(int i=0;i<=n;++i) vis[i].none();
        // vis[i].reset();
    // }
    // for(int i=1;i<=n;++i) cout<<a[i]<<' ';cout<<'\n'; 
    // cout<<"man\n";
    ans=0;
    cnt(1,0);
    cout<<ans<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    for(int t=read();t;t--) solve();
    return 0;
}