// Luogu: @xyber_nova
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 100 + 10;

int n,m;
int a[N];
// 在子树 i 中的权值
set<int> f[N];
// mex in subtree i
int g[N];
int ans = 0;
vector<int> adj[N];

int mex(set<int> st) {
    int last = -1;
    for(auto &x:st) {
        if(x != last + 1) {
            return last + 1;
        }

        last = x;
    }

    return last + 1;
}

void dfs(int u, int pa) {
    f[u].clear();
    f[u].insert(a[u]);

    for(auto &v:adj[u]) {
        if(v == pa)continue;

        dfs(v, u);

        for(auto &x:f[v]) {
            f[u].insert(x);
        }
    }

    g[u] = mex(f[u]);
}

int fun() {
    memset(g, 0, sizeof g);

    dfs(1, 0);

    int res = 0;
    for(int i=1;i<=n;i++) {
        res += g[i];
    }

    return res;
}

void search(int p) {
    if(p == n+1) {
        ans = max(ans, fun());
        return;
    }

    for(int i=0;i<=n;i++) {
        a[p] = i;
        search(p+1);
    }
}

void solve() {
    for(int i=0;i<N;i++)
        adj[i].clear();

    cin>>n>>m;
    for(int i=2;i<=n;i++) {
        int pa; cin>>pa;
        adj[pa].push_back(i);
        adj[i].push_back(pa);
    }

    search(1);

    cout<<ans<<"\n";
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

#ifndef LOCAL
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
#endif

    int T; cin>>T;
    while(T--)
        solve();

    return 0;
}