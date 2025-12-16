#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 8005;
int n , m , sz[N];
vector<int> G[N];
void dfs(int u , int fa) {
    sz[u] = 1;
    for (auto v : G[u]) {
        if (v != fa) {
            dfs(v , u); sz[u] += sz[v];
        }
    }
}
void _main() {
    cin >> n >> m;
    memset(sz , 0 , sizeof sz);
    for (int i = 1; i <= n; i++) G[i].clear();
    int ans = n;
    vector<int> se;
    for (int i = 2 , p; i <= n; i++) {
        cin >> p;
        G[p].push_back(i);
        if (p == 1) {
            ans++;
            se.push_back(i);
        }
    }
    dfs(1 , 0);
    int mx = 0;
    for (auto v : se) mx = max(mx , sz[v]);
    ans += mx;
    cout << ans << '\n';
    return;
}
signed main() {
    freopen("tree.in" , "r" , stdin);
    freopen("tree.out" , "w" , stdout);
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
    int T; cin >> T;
    while(T--) _main();
    return 0;
}
/*
1+sz[u]+sz[u]
sz[v]+1
*/