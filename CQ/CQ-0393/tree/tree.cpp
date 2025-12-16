#include <bits/stdc++.h>
#define FASTIO ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int ll
using namespace std;
using ll = long long;
using pii = pair<int, int>;
const int N = 18 + 5;
const int S = (1 << 13) + 5;
bool __st__;
int n, m;
vector<int> g[N];
int dp[N][S];
int f[N];
int dep[N], siz[N];
int tot[S];
int calc(int msk)
{
    for (int i = 0; i <= n; i++)
        if (!(msk >> i & 1))
            return i;
    return n;
}
void dfs(int u)
{
    siz[u] = 1;
    for (int i = 0; i < (1 << n); i++)
        dp[u][i] = -1e13;
    dp[u][0] = 0;
    for (int i = 0; i < n; i++)
        dp[u][(1 << i)] = 0;
    for (int v : g[u])
    {
        dep[v] = dep[u] + 1;
        dfs(v);
        siz[u] += siz[v];
        for (int i = 0; i < (1 << n); i++)
            f[i] = dp[u][i];
        for (int i = 0; i < (1 << n); i++)
        {
            if (tot[i] > siz[u])
                continue;
            for (int j = 0; j < (1 << n); j++)
            {
                if (tot[i | j] > siz[u])
                    continue;
                f[i | j] = max(f[i | j], dp[u][i] + dp[v][j]);
            }
        }
        for (int i = 0; i < (1 << n); i++)
            dp[u][i] = f[i];
    }
    for (int msk = (1 << n); msk >= 0; msk--)
        dp[u][msk] = (dp[u][msk] + calc(msk));
}
void solve()
{
    for (int i = 1; i <= n; i++)
        g[i].clear();
    cin >> n >> m;
    for (int i = 2, p; i <= n; i++)
        cin >> p,
            g[p].push_back(i);
    dfs(1);
    int ans = 0;
    for (int i = 0; i < (1 << n); i++)
        ans = max(ans, dp[1][i]);
    cout << ans << '\n';
}
bool __ed__;
void PrintMemUse() { cerr << (&__st__ - &__ed__) / 1048576.0 << '\n'; }
signed main()
{
    FASTIO;
    PrintMemUse();
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    for (int i = 1; i < (1 << 13); i++)
        tot[i] = tot[i ^ (i & -i)] + 1;
    int T;
    cin >> T;
    while (T--)
        solve();
    return 0;
}
/*
g++ ../tree.cpp -o ./tree.exe -std=c++14 -O2 -Wall
./tree.exe
1
5 2
1 1 2 2


*/