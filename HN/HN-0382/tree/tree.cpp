#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;

int t,ans,n,m,fa[N],a[N],dep[N];
vector<int> g[N];

void dfs(int u){
    for(auto v:g[u]){
        if(v==fa[u]) continue;
        dfs(v);
        dep[u]=max(dep[u],dep[v]+1);
    }
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&t);
    while(t--){
        ans=0;
        dep[1]=1;
        scanf("%lld%lld",&n,&m);
        for(int i=2;i<=n;i++){
            dep[i]=1;
            scanf("%lld",&fa[i]);
            g[fa[i]].push_back(i);
        }
        dfs(1);
        for(int i=1;i<=n;i++) ans+=dep[i];
        printf("%lld\n",ans);
    }

    return 0;
}
