#include<bits/stdc++.h>
#define inf 0x3f3f3f3f
typedef long long LL;
const int N=1e5+10;

namespace problem{

bool BEgin;
int n;
int fa[N];
std::vector<int> G[N];
int dep[N],siz[N];
int mex[N],cnt[N];
int ctdep[N];
int mxs=0;
bool ENd;
void dfs1(int u,int ff){
    dep[u]=dep[ff]+1;
    siz[u]=1;
    for(int v:G[u]){
        if(v==ff)continue;
        dfs1(v,u);
        siz[u]+=siz[v];
    }
    if(dep[u]==2){
        mxs=std::max(mxs,siz[u]);
    }
}
bool cmp(int x,int y){
    return siz[x]>siz[y];
}
void mark(int u,int ff){
    for(int v:G[u]){
        if(v==ff)continue;
    }
}
void solve(){
    //std::cerr<<(&ENd-&BEgin)/1024/1024<<"\n";
    int T;
    std::cin>>T;
    while(T--){
            int m;
        std::cin>>n>>m;
        for(int i=1;i<=n+5;i++){
            mex[i]=0;
            cnt[i]=0;
        }
        mxs=0;
        for(int i=2;i<=n;i++){
            std::cin>>fa[i];
            G[fa[i]].push_back(i);
            G[i].push_back(fa[i]);
        }
        dfs1(1,0);
        std::cout<<1+(mxs)*2+(n-mxs)<<"\n";
    }
}
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    problem::solve();
    return 0;
}
