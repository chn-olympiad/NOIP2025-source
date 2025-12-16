#include <bits/stdc++.h>
using ll = long long;
constexpr int N = 8005;
std::vector < int > adj[N];
int val[N];
void dfs(int u)
{
    int cnt = 0;
    for (int v : adj[u]){
        if (!adj[v].empty())
            dfs(v);
        else
            val[v] = cnt++;
    }
    int mx = 0;
    for (int v : adj[u]){
        mx = std::max(val[v], mx);
    }
    val[u] = mx + 1;
}
void solve()
{
    int n, m; std::cin >> n >> m;
    for (int i = 1; i <= n; i++){
        adj[i].clear();
        val[i] = 0;
    }
    for (int i = 2; i <= n; i++){
        int p; std::cin >> p;
        adj[p].push_back(i);
    }
    dfs(1);
    int ans = 0;
    for (int i = 1; i <= n; i++)
        if (adj[i].size() != 0 || val[i] == 0)
            ans += val[i] + 1;
    std::cout << ans << std::endl;
}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t; std::cin >> t;
    while (t--) solve();
}