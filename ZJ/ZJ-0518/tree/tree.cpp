# include<bits/stdc++.h>
using namespace std;
# define int long long
# define rep(i,a,b) for(int i = a; i <= b; i++)

const int N = 8005;
vector<int> tre[N];
int siz[N], dep[N], val[N], hi[N];
int par[N], vis[N];
int depst, ans;


void dfs(int u, int fa){
    siz[u] = 1;
    hi[u] = 1;
    if (dep[u] > dep[depst]) depst = u;
    for(int v : tre[u]){
        dep[v] = dep[u] + 1;
        dfs(v,u);
        siz[u] += siz[v];
        hi[u] = max(hi[u], hi[v]+1);
    }
}

void dfs1(int u, int fa){
    vector<int> dasf = tre[u];
    sort(dasf.begin(),dasf.end(),[](int a, int b){
        return hi[a] + siz[a] > hi[b] + siz[b];
    });
    for(int v : dasf){
        dfs1(v,u);
    }
    if (vis[u]) return;
    int tot = 0;
    val[u] = tot++;
    vis[u] = true;
    ans += val[u] + 1;
    if (vis[par[u]]) return;
    for(int v : tre[par[u]]){
        if (par[u] == 0) break;
        if (v == u) continue;
        if (siz[v] > 1) continue;
        if (vis[v]) continue;
        val[v] = tot++;
        vis[v] = true;
    }
    val[par[u]] = tot ++;
    vis[par[u]]= true;
    ans += val[par[u]] + 1;

}

void solve(){
    memset(siz,0,sizeof(siz));
    memset(dep,0,sizeof(dep));
    memset(val,0,sizeof(val));
    memset(par,0,sizeof(par));

    int n, m; cin >> n >> m;
    ans = 0;
    rep(i,2,n){
        int fa; cin >> fa;
        tre[fa].push_back(i);
        par[i] = fa;
    }
    dep[0] = 0;
    dfs(1,0);

    // rep(i,1,n) cout << siz[i] << dep[i] << '\n';

    int tot = 0;
    for(int u = depst;u != 0;u = par[u]){
        val[u] = tot++;
        vis[u] = true;
        ans += val[u] + 1;
        for(int v : tre[par[u]]){
            if (par[u] == 0) break;
            if (v == u) continue;
            if (siz[v] > 1) continue;
            val[v] = tot++;
            vis[v] = true;
        }

    }

    dfs1(1,0);
    cout << ans << '\n';
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T; cin >> T;
    while(T--){
       solve();
    }
    return 0;
}
