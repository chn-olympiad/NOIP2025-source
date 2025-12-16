#include<bits/stdc++.h>
using namespace std;
struct FSI{
    template<typename T>
    FSI& operator >> (T&res){
        res=0;T f=1;char ch=getchar();
        while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
        while(isdigit(ch)){res=(res*10)+(ch-48);ch=getchar();}
        res*=f;
        return *this;
    }
} scan;
const int N=8005,M=805;
int dp[N][M],tmp[M],n,m;
int fa[N],dep[N],sz[N];
vector<int> G[N];
void init(int u){
    dep[u]=(u==1?0:dep[fa[u]]+1);
    sz[u]=1;
    for(int v:G[u]) init(v),sz[u]+=sz[v];
}
void dfs(int u){
    if(G[u].empty()){
        for(int i=0;i<=dep[u];i++) dp[u][i]=dep[u]-i+1;
        return;
    }
    for(int v:G[u]) dfs(v);
    for(int son:G[u]){
        for(int i=0;i<=dep[u];i++) tmp[i]=dp[son][i]+(dep[u]-i+1);
        for(int v:G[u]){
            if(v!=son){
                for(int i=0;i<=dep[u];i++){
                    tmp[i]+=max(sz[v]*(dep[u]-i+1),dp[v][dep[v]]);
                }
            }
        }
        for(int i=0;i<=dep[u];i++) dp[u][i]=max(dp[u][i],tmp[i]);
    }
}
void work(){
    scan>>n>>m;
    for(int i=2;i<=n;i++){
        scan>>fa[i];
        G[fa[i]].emplace_back(i);
    }
    init(1);
    dfs(1);
    printf("%d\n",dp[1][0]);
    // for(int i=1;i<=n;i++){
    //     for(int j=0;j<=dep[i];j++) printf("%d%c",dp[i][j]," \n"[j==dep[i]]);
    // }
    for(int i=1;i<=n;i++){
        for(int j=0;j<=dep[i];j++) dp[i][j]=0;
    }
    for(int i=1;i<=n;i++) G[i].clear();
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scan>>T;
    while(T--) work();
    return 0;
}