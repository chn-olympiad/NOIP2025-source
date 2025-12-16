#include<bits/stdc++.h>
#define MAXN 8080
using namespace std;
typedef long long ll;
int n,m,fa[MAXN];
ll w[MAXN],dp[MAXN];
vector<int> G[MAXN];
inline void dfs(int from,int fa){
    if(G[from].empty()){
        w[from]=dp[from]=1;
        return;
    }
    ll maxn=0;
    w[from]=dp[from]=0;
    for(int to:G[from]){
        dfs(to,from);
        w[from]+=w[to];
        dp[from]+=dp[to];
        maxn=max(maxn,w[to]);
    }
    dp[from]+=maxn+1;
}
inline void solve(){
    scanf("%d %d",&n,&m);
    for(int i=1;i<=n;++i){
        G[i].clear();
    }
    for(int i=2;i<=n;++i){
        scanf("%d",&fa[i]);
        G[fa[i]].push_back(i);
    }
    dfs(1,0);
    printf("%lld\n",dp[1]+1);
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
