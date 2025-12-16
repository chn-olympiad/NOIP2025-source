#include<bits/stdc++.h>
using namespace std;
int read(){
    int x=0,f=1;char ch=getchar();
    while(ch>'9'||ch<'0') {if(ch=='-') f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9') {x=(x<<3)+(x<<1)+(ch-'0');ch=getchar();}
    return x*f;
}
const int N=8005;
int siz[N],dep[N],ans;
vector<int> g[N];
void dfs(int u){
    siz[u]=1;int maxx=0;
    for(int v:g[u]) {
        dep[v]=dep[u]+1;
        dfs(v);
        siz[u]+=siz[v];
    }
}
bool cmp(int x,int y){
    return siz[x]>siz[y];
}
void add(int u){
    ans+=dep[u];
    if(g[u].size()==0) return ;
    int i=0;
    add(g[u][i]);i=1;
    for(;i<g[u].size();i++) {
        int v=g[u][i];
        ans+=siz[v]*dep[u];
    }
}
void solve(){
    int n=read(),m=read();
    ans=0;
    for(int i=1;i<=n;i++) g[i].clear();
    for(int i=2;i<=n;i++) {
        int fa=read();
        g[fa].push_back(i);
    }
    dep[1]=1;
    dfs(1);
    for(int i=1;i<=n;i++) sort(g[i].begin(),g[i].end(),cmp);
    add(1);
    printf("%d\n",ans);
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    while(T--) solve();
    return 0;
}