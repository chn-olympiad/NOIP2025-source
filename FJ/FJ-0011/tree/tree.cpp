#include<bits/stdc++.h>
#define rep(i, s, t) for(int i = (s); i <= (t); i ++)
#define per(i, s, t) for(int i = (s); i >= (t); i --)
using namespace std;
template<typename T> void chmin(T& x, T y) { x = min(x, y); }
template<typename T> void chmax(T& x, T y) { x = max(x, y); }
typedef long long ll;

const int N = 365;
// const int N = 35;
ll f[N][N][N], sz[N];
vector<int> e[N];
int n, m;

int d[N];

void dfs(int x, int fa)
{
    sz[x] = 1;
    d[x] = 1;
    f[x][0][0] = 0;
    for(int i : e[x]) if(i != fa)
    {
        dfs(i, x);
        static ll g[N][N];
        rep(k, 0, sz[x] + sz[i])
        rep(u, 0, sz[x] + sz[i])
            g[k][u] = -1e18;
        rep(k, 0, sz[x])
        rep(a, 0, sz[x]) if(f[x][k][a] >= 0)
        {
            rep(j, 0, sz[i])
            rep(b, 0, sz[i])
                chmax(g[max(j, k)][a + b], f[i][j][b] + f[x][k][a]);
        }
        sz[x] += sz[i];
        rep(j, 0, sz[x])
        rep(k, 0, sz[x])
            f[x][j][k] = g[j][k];
        chmax(d[x], d[i] + 1);
    }
    static ll g[N][N];
    rep(j, 0, sz[x]) rep(k, 0, sz[x]) g[j][k] = f[x][j][k];
    per(j, sz[x] - 1, 0)
    rep(k, 0, sz[x] - 1)
    {
        chmax(f[x][j][k + 1], g[j][k] + j);
    }
    per(j, sz[x] - 1, 0)
    rep(k, 0, sz[x] - j) if(g[j][k] >= 0)
    rep(t, 0, k)
    {
        chmax(f[x][j + t + 1][k - t], g[j][k] + j + t + 1);
    }
    // rep(j, 0, sz[x]) rep(k, 0, sz[x]) if(f[x][j][k] >= 0)
    //     cerr << x << " " << j << " " << k << " " << f[x][j][k] << endl;
}

void solve()
{
    cin >> n >> m;
    rep(i, 1, n) e[i].clear();
    rep(i, 2, n)
    {
        int fa; cin >> fa;
        e[fa].push_back(i);
    }
    memset(f, -0x3f, sizeof f);
    dfs(1, 0);
    ll ans = 0; rep(i, 0, n) rep(j, 0, n) chmax(ans, f[1][i][j]);
    cout << ans << "\n";
}

signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int t; cin >> t;
    while(t --) solve();

    return 0;
}

// #include<bits/stdc++.h>
// #define rep(i, s, t) for(int i = (s); i <= (t); i ++)
// #define per(i, s, t) for(int i = (s); i >= (t); i --)
// using namespace std;
// template<typename T> void chmin(T& x, T y) { x = min(x, y); }
// template<typename T> void chmax(T& x, T y) { x = max(x, y); }
// typedef long long ll;

// // const int N = 4005;
// const int N = 8005, M = 805;
// ll f[N][M], u[N][M], sz[N];
// ll h[N][2];
// vector<int> e[N];
// int d[N];
// int n, m;

// void dfs(int x, int fa)
// {
//     d[x] = d[fa] + 1;
//     sz[x] = 1;
//     for(int i : e[x]) if(i != fa)
//     {
//         dfs(i, x);
//         sz[x] += sz[i];
//     }
//     memset(h, -0x3f, sizeof h);
//     rep(i, 0, d[x])
//         h[i][0] = i;
//     // rep(j, 0, d[x])
//     //     cerr << x << " " << j << " " << h[j][0] << " " << h[j][1] << endl;
//     for(int i : e[x]) if(i != fa)
//     {
//         static ll g[N][2];
//         rep(k, 0, d[i]) g[k][0] = g[k][1] = -1e18;
//         rep(k, 0, d[x])
//         {
//             rep(t, 0, 1)
//                 chmax(g[k][t], f[i][k] + h[k][t]);
//             rep(t, 0, 1)
//                 chmax(g[k][t], u[i][1] + h[k][t]);
//             chmax(g[k][1], h[k][0] + u[i][k + 1]);
//         }
//         rep(j, 0, d[i])
//         rep(t, 0, 1)
//             h[j][t] = g[j][t];
//         // rep(j, 0, d[x])
//         //     cerr << x << " " << j << " " << i << " " << h[j][0] << " " << h[j][1] << endl;
//     }
//     rep(j, 0, d[x]) u[x][j] = max(h[j][0], h[j][1]);
//     rep(j, 0, d[x]) f[x][j] = h[j][0];
//     // rep(j, 0, d[x])
//     //     cerr << x << " " << j << " " << f[x][j] << " " << u[x][j] << endl;
// }

// void solve()
// {
//     cin >> n >> m;
//     rep(i, 1, n) e[i].clear();
//     rep(i, 2, n)
//     {
//         int fa; cin >> fa;
//         e[fa].push_back(i);
//     }
//     memset(f, -0x3f, sizeof f);
//     memset(u, -0x3f, sizeof u);
//     dfs(1, 0);
//     ll ans = 0; rep(i, 0, n) chmax(ans, max(f[1][i], u[1][i]));
//     cout << ans << "\n";
// }

// signed main()
// {
//     // freopen("tree.in", "r", stdin);
//     // freopen("tree.out", "w", stdout);
//     ios::sync_with_stdio(0);cin.tie(0);
//     int t; cin >> t;
//     while(t --) solve();

//     return 0;
// }