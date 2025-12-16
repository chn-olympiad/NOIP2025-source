#include <bits/stdc++.h>
using namespace std;
const int MAXN = 8005;
int T, n, m, A[MAXN], Siz[MAXN], ans = 0, anss = 0;
vector<int> G[MAXN];
set<int> s[MAXN];
void dfs(int u)
{
    Siz[u] = 1;
    for(auto v : G[u])
    {
        dfs(v);
        Siz[u] += Siz[v];
    }
    return;
}
void DFS2(int u)
{
    for(auto v : G[u])
    {
        DFS2(v);
        for(auto it : s[v]) s[u].insert(it);
    }
    int res = 0; s[u].insert(A[u]);
    for(int i = 0; i <= n; i ++) if(!s[u].count(i)) { res = i; break; }
    ans += res;
    return;
}
void DFS(int u)
{
    if(u > n)
    {
        ans = 0; for(int i = 1; i <= n; i ++) s[i].clear();
        DFS2(1); anss = max(anss, ans);
        return;
    }
    for(int i = 0; i < n; i ++) { A[u] = i; DFS(u + 1); }
    return;
}
int main()
{
    freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    cin >> T;
    while(T --)
    {
        cin >> n >> m; for(int i = 1; i <= n; i ++) G[i].clear();
        for(int i = 2; i <= n; i ++)
        {
            int j; cin >> j;
            G[j].push_back(i);
        }
        dfs(1); DFS(1); DFS2(1);
        cout << anss << '\n';
    }
    return 0;
}
