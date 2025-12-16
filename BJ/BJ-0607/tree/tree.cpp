#include<bits/stdc++.h>
using namespace std;
const int N = 8005;
vector<int> g[N];
int ans, siz[N];
void dfs(int u)
{
    siz[u] = 1;
    for (auto v : g[u])
    {
        dfs(v);
        siz[u] = max(siz[u], siz[v]);
    }
    ans += siz[u];
}
signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);

    int T;
    cin >> T;
    while (T --)
    {
        int n, m;
        cin >> n >> m;
        for (int i = 2; i <= n; i ++)
        {
            int p;
            cin >> p;
            g[p].push_back(i);
        }
        ans = 0;
        dfs(1);
    }

    return 0;
}