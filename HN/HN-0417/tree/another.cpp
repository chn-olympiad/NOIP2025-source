#include<bits/stdc++.h>
#define MAXN 8080
using namespace std;
typedef long long ll;
int n,m,fa[MAXN],siz[MAXN];
ll dp[MAXN][MAXN];
vector<int> G[MAXN];
inline void dfs(int from,int fa){
    siz[from]=1;
    if(G[from].empty()){
        dp[from][0]=0;
        dp[from][1]=1;
        return;
    }
    for(int to:G[from]){
        dfs(to,from);
        siz[from]+=siz[to];
    }
    for(int to:G[from]){
        for(int i=0;i<=siz[from];++i){
            for(int j=siz[to];j>=0;--j){
                dp[from][i]=max(dp[from][i],dp[from][j]+(dp[to][i-j]<<1));
            }
        }
    }
}
inline void solve(){
    memset(dp,0,sizeof(dp));
    scanf("%d %d",&n,&m);
    for(int i=1;i<=n;++i){
        G[i].clear();
    }
    for(int i=2;i<=n;++i){
        scanf("%d",&fa[i]);
        G[fa[i]].push_back(i);
    }
    dfs(1,0);
    printf("%lld\n",*max_element(dp[1],dp[1]+1+n));
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--){
        solve();
    }
    return 0;
}
