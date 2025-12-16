#include <bits/stdc++.h>

using namespace std;

#define int long long

constexpr int MAXN=50+56;

int f[MAXN][MAXN][MAXN];
int tmp[MAXN][MAXN], siz[MAXN];
int n, m, p[MAXN]; vector<int> g[MAXN];

void dfs(int u) {
    memset(f[u],0xcf,sizeof f[u]);
    // f[u][0]=0; 
    f[u][0][1]=0;
    f[u][1][0]=0;
    siz[u]=1;
    if (!g[u].size()) {
        f[u][1][0]=1;
        return;
    }
    for (auto v: g[u]) {
        dfs(v);
        memset(tmp,0xcf,sizeof tmp);

        for (int mexu=0; mexu<=siz[u]; ++mexu)
            for (int freeu=0; freeu+mexu<=siz[u]; ++freeu)
                for (int mexv=0; mexv<=siz[v]; ++mexv)
                    for (int freev=0; freev+mexv<=siz[v]; ++freev) 
                        tmp[max(mexu,mexv)][freeu+freev]=max(tmp[max(mexu,mexv)][freeu+freev],f[u][mexu][freeu]+f[v][mexv][freev]);
        swap(tmp,f[u]);
        siz[u]+=siz[v];
     }
    for (int mexu=0; mexu<=siz[u]; ++mexu)
        for (int freeu=1; freeu+mexu<=siz[u]; ++freeu) 
            f[u][mexu+1][freeu-1]=max(f[u][mexu+1][freeu-1],f[u][mexu][freeu]);
    for (int mexu=0; mexu<=siz[u]; ++mexu) 
        for (int freeu=0; freeu+mexu<=siz[u]; ++freeu) 
            f[u][mexu][freeu]+=mexu;
}

void solve() {
    cin>>n>>m;
    for (int i=1; i<=n; ++i) g[i].clear();
    for (int i=2; i<=n; ++i) {
        cin>>p[i];
        g[p[i]].emplace_back(i);
    }
    dfs(1);
    int ans=0;
    for (int i=0; i<=n; ++i) ans=max(ans,f[1][i][0]);
    cout<<ans<<'\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    #ifndef LOCAL
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    #endif
    int T; cin>>T;
    while (T--) solve();
}
