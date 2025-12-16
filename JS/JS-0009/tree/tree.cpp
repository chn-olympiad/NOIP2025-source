#include<bits/stdc++.h>
#define M 8005
using namespace std;
const int inf = 0x3f3f3f3f;
int n, m, dp[2][M], ndp[2][M], sz[M], w[M];// Sz[M];
vector<int> f[M], g[M], v[M];
/*
void pdfs(int x, int ft)
{
    Sz[x] = 1;
    for(auto t : v[x]) if(t != ft) pdfs(t, x), Sz[x] += Sz[t];
}*/
void dfs(int x)
{
    for(auto t : v[x]) dfs(t);
    sz[x] = 1;
    dp[0][0] = -inf;
    dp[1][1] = -inf;
    dp[0][1] = 0;
    dp[1][0] = 1;
    for(auto t : v[x])
    {
        // choose bs
        int nsz = sz[x] + sz[t];
        for(int i = 0; i <= nsz; i++) ndp[0][i] = ndp[1][i] = -inf;
        int mx = 0;
        for(int i = 0; i <= sz[t]; i++) mx = max(mx, g[t][i] + i), w[i] = f[t][i];
        for(int i = 0; i <= sz[x]; i++) ndp[1][i] = max(ndp[1][i], dp[0][i] + mx);
        for(int i = sz[t] - 1; i >= 0; i--) w[i] = max(w[i], w[i + 1] + 1);
        for(int i = 0; i <= sz[x]; i++) for(int j = 0; j <= sz[t]; j++)
        {
            ndp[0][i + j] = max(ndp[0][i + j], dp[0][i] + w[j]);
            ndp[1][i + j] = max(ndp[1][i + j], dp[1][i] + w[j]);
        }
        sz[x] = nsz;
        for(int i = 0; i <= sz[x]; i++) dp[0][i] = ndp[0][i], dp[1][i] = ndp[1][i];
    }
    vector<int>().swap(f[x]);
    vector<int>().swap(g[x]);
    f[x].resize(sz[x] + 5);
    g[x].resize(sz[x] + 5);
    for(int i = 0; i <= sz[x]; i++) f[x][i] = max(dp[0][i], dp[1][i]);// cout << "f: " << x << ' ' << i << ' ' << f[x][i] << '\n';
    sz[x] = 1;
    dp[0][0] = -inf;
    dp[1][0] = -inf;
    dp[0][1] = 0;
    dp[1][1] = 0;
    for(auto t : v[x])
    {
        // choose bs
        int nsz = sz[x] + sz[t];
        for(int i = 0; i <= nsz; i++) ndp[0][i] = ndp[1][i] = -inf;
        //int mx = 0;
        //for(int i = 0; i <= sz[t]; i++) mx = max(mx, g[t][i] + i);
        //for(int i = 0; i <= sz[x]; i++) ndp[1][i] = max(ndp[1][i], dp[0][i] + mx);
        for(int i = 0; i <= sz[t]; i++) w[i] = f[t][i];
        for(int i = sz[t] - 1; i >= 0; i--) w[i] = max(w[i], w[i + 1] + 1);
        for(int i = 0; i <= sz[x]; i++) for(int j = 0; j <= sz[t]; j++)
        {
            ndp[0][i + j] = max(ndp[0][i + j], dp[0][i] + w[j]);
            ndp[1][i + j] = max({ndp[1][i + j], dp[1][i] + w[j], dp[0][i] + g[t][j]});
        }
        sz[x] = nsz;
        for(int i = 0; i <= sz[x]; i++) dp[0][i] = ndp[0][i], dp[1][i] = ndp[1][i];
    }
    for(int i = 0; i <= sz[x]; i++) g[x][i] = max(dp[0][i] + i, dp[1][i] + i);// cout << "g: " << x << ' ' << i << ' ' << g[x][i] << '\n'
    //int mx = 0;
    //for(int i = 0; i <= sz[x]; i++) mx = max(mx, g[x][i]);
    //f[x][0] = max(f[x][0], mx);
    for(int i = sz[x] - 1; i >= 0; i--) f[x][i] = max(f[x][i], f[x][i + 1] + 1), g[x][i] = max(g[x][i], g[x][i + 1]);
    //for(int i = 0; i <= sz[x]; i++) cout << "f: " << x << ' ' << i << ' ' << f[x][i] << '\n';
    //for(int i = 0; i <= sz[x]; i++) cout << "g: " << x << ' ' << i << ' ' << g[x][i] << '\n';
}
void solve()
{
    cin >> n >> m;
    for(int i = 1; i <= n; i++) v[i].clear();
    for(int i = 2, x; i <= n; i++) cin >> x, v[x].push_back(i);//, v[y].push_back(x);
    //pdfs(1, 0);
    dfs(1);
    //int ans = 0;
    //for(int i = 0; i <= n; i++) ans = max(ans, g[1][i]);
    //cout << ans << '\n';
    cout << f[1][0] << '\n';
}
signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    //T = 1;
    while(T--) solve();
    return 0;
}
