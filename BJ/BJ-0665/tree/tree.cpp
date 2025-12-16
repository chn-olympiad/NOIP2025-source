#include<bits/stdc++.h>
#define rep(i, l, r) for(int i = l, i##KON = r; i <= i##KON; ++i)
#define per(i, l, r) for(int i = l, i##KON = r; i >= i##KON; --i)
using ll = long long;
using ull = unsigned long long;
using namespace std;
constexpr int N{50005}, M{1 << 10}, P{998244353};
int T, n, m, fa[N], b[M + 5];
vector<int> e[N];
struct node
{
    int a[M + 5];
    node& operator*=(const node& o)
    {
        rep(i, 0, M - 1)
            b[i] = 0;
        rep(i, 0, M - 1) rep(j, 0, M - 1)
            b[i | j] = max(b[i | j], a[i] + o.a[j]);
        rep(i, 0, M - 1)
            a[i] = b[i];
        return *this;
    }
} dp[19];
void dfs(int u)
{
    rep(i, 0, M - 1)
        dp[u].a[i] = -11111111;
    dp[u].a[0] = 0;
    for(int v : e[u])
        dfs(v), dp[u] *= dp[v];
    rep(i, 0, M - 1)
        b[i] = dp[u].a[i];
    rep(i, 0, M - 1) rep(j, 0, n - 1)
        b[i | (1 << j)] = max(b[i | (1 << j)], dp[u].a[i]);
    rep(i, 0, M - 1)
        dp[u].a[i] = b[i];
    rep(i, 0, M - 1)
    {
        rep(j, 0, n - 1) if((i >> j) & 1)
            ++dp[u].a[i];
        else
            break;
    }
}
void solve()
{
    cin >> n >> m;
    rep(i, 1, n)
        e[i].clear();
    rep(i, 2, n)
        cin >> fa[i], e[fa[i]].emplace_back(i);
    dfs(1);
    int ans = 0;
    rep(i, 0, M - 1)
        ans = max(ans, dp[1].a[i]);
    cout << ans << '\n';
}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    for(cin >> T; T--;)
        solve();
    return 0;
}