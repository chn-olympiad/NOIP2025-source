#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
struct edge{
    int u,v,nxt;
}e[16005];
int head[8005],pos=1,n,m,L[8005],R[8005],ooo[8005],idx=0;
LL ans=0;
set<int> mexs;
set<int>::iterator it;
void add_edge(int u,int v){
    e[++pos]={u,v,head[u]};
    head[u]=pos;
    return;
}
void dfs(int u=1,int fa=-1){
    L[u]=++idx;
    for (int i=head[u];i;i=e[i].nxt){
        if (e[i].v==fa){continue;}
        dfs(e[i].v,u);
    }
    R[u]=idx;
    return;
}
int mex(int l,int r){
    mexs.clear();for (int i=0;i<=r-l+1;++i){mexs.insert(i);}
    for (int i=l;i<=r;++i){
        if ((it=mexs.find(ooo[i]))!=mexs.end()){mexs.erase(it);}
    }
    return *mexs.begin();
}
LL calc(){
    LL tmp=0;
    for (int i=1;i<=n;++i){
        tmp+=mex(L[i],R[i]);
    }
    return tmp;
}
void dfs2(int dep=1){
    if (dep>n){ans=max(ans,calc());return;}
    for (int i=0;i<=n;++i){ooo[dep]=i;dfs2(dep+1);}
    return;
}
void solve(){
    //candybartql
    //lzqtql
    //lzytql
    scanf("%d%d",&n,&m);
    for (int i=1;i<=n;++i){head[i]=0;}
    pos=1;idx=0;ans=0;
    for (int v=2,u;v<=n;++v){scanf("%d",&u);add_edge(u,v);add_edge(v,u);}
    dfs();dfs2();
    printf("%lld\n",ans);
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;scanf("%d",&T);++T;while (--T){solve();}
    return 0;
}
