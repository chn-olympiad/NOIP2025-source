#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,n,m;
int siz[8010],dep[8010],wc[8010],fa[8010];
vector<int> g[8010];
int dp[8010];
void pre() {
    for(int i=1;i<=n;i++) {
        g[i].clear();
        dp[i]=0;
    }
}
void dfs(int u) {
    siz[u]=1,dep[u]=dep[fa[u]]+1,wc[u]=0;
    for(int v:g[u]) {
        dfs(v);
        siz[u]+=siz[v];
        if(siz[wc[u]]<siz[v]) {
            wc[u]=v;
        }
    }
}
void dfs2(int u,int op) {
    dp[u]=0;
    for(int v:g[u]) {
        if(v==wc[u]&&op==0) {
            dfs2(v,0);
            continue;
        }
        dfs2(v,1);
    }
    if(op==0) dp[u]=siz[wc[u]]+1;
    else dp[u]=siz[u];
}
void solve() {
    cin>>n>>m;
    pre();
    for(int i=2;i<=n;i++) {
        cin>>fa[i];
        g[fa[i]].push_back(i);
    }
    dfs(1);
    dfs2(1,0);
    int ans=0;
    for(int i=1;i<=n;i++) ans+=dp[i];
    cout<<ans<<'\n';
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--) solve();
    return 0;
}