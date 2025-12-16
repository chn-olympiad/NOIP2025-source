#include<cstdio>
#include<vector>
#include<cstring>
#include<iostream>
#include<algorithm>
using namespace std;
typedef long long LL;
const int N=8009;
int n,m; vector<int> e[N];
int f[N][809],g[N][809],h[N][809],dep[N];
int sf[N][809];
int tr[809][N],dfn[N],R[N],timestamp;
void add(int i,int x,int c){
    for(;x<=n;x+=x&-x) tr[i][x]+=c;
}
void add(int i,int x,int y,int c){
    add(i,x,c),add(i,y+1,-c);
}
int qry(int i,int x){
    int res=0;
    for(;x;x&=x-1) res+=tr[i][x];
    return res;
}
void dfs2(int u,int rt){
    if(u^rt){
        int i=dep[u]-dep[rt];
        f[rt][i]=max(f[rt][i],g[u][i]+qry(i,dfn[u])+i*(i+1));
    }
    for(int &v:e[u]) dfs2(v,rt);
}
void dfs(int u){
    dfn[u]=++timestamp;
    for(int &v:e[u]){
        dep[v]=dep[u]+1;
        dfs(v);
        for(int i=0;i<=m;i++) sf[u][i]+=f[v][i];
    }
    R[u]=timestamp;
    for(int &v:e[u]){
        for(int i=0;i<=m;i++) add(i,dfn[v],R[v],sf[u][i]-f[v][i]);
    }
    for(int i=0;i<=m;i++){
        int mx=0;
        g[u][i]=i+1;
        for(int &v:e[u]) g[u][i]+=f[v][i],mx=max(mx,g[v][i+1]-f[v][i]);
        // printf("mx %d %d %d %d\n",u,i,g[u][i],mx);
        g[u][i]+=mx;
    }
    for(int i=0;i<=m;i++){
        int mx=0;
        h[u][i]=i+1;
        for(int &v:e[u]) h[u][i]+=f[v][i],mx=max(mx,h[v][i]-f[v][i]);
        h[u][i]+=mx;
    }
    for(int i=0;i<=m;i++) f[u][i]=max(i+1,h[u][i]);
    f[u][0]=max(f[u][0],g[u][0]);
    dfs2(u,u);
    // printf("f %d: ",u); for(int i=0;i<=m;i++) printf("%d ",f[u][i]); puts("");
    // printf("g %d: ",u); for(int i=0;i<=m;i++) printf("%d ",g[u][i]); puts("");
}
void solve(){
    scanf("%d%d",&n,&m); m++; timestamp=0;
    for(int i=1;i<=n;i++) e[i].clear();
    for(int i=2,p;i<=n;i++) scanf("%d",&p),e[p].push_back(i);
    memset(f,0,sizeof(f));
    memset(sf,0,sizeof(sf));
    memset(tr,0,sizeof(tr));
    memset(g,0,sizeof(g));
    memset(h,0,sizeof(h));
    dfs(1);
    printf("%d\n",f[1][0]);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T; scanf("%d",&T);
    while(T--) solve();
    return 0;
}