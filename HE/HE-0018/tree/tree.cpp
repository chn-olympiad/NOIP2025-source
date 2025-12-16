#include <iostream>
#include <algorithm>
#include <vector>
#include <cstring>

using namespace std;

const int N = 200 + 10, mod = 998244353;

// #define int long long

using ll = long long;

#define fi first
#define se second
#define emp emplace_back

using pii = pair <int, int>;

int dp[N][N][N], siz[N];
vector <int> G[N];

void dfs(int x)
{
    siz[x] = 0;
    for (int i = 0; i < N; i++) for (int j = 1; j <= i; j++) dp[x][i][j] = -0x3f3f3f3f;
    for (auto to : G[x])
    {
        dfs(to);
        siz[x] += siz[to];
    }
    for (auto to : G[x])
    {
        for (int i = siz[x]; i >= 1; i--)
        {
            for (int j = siz[x]; j >= 0; j--)
            {
                int tmp = dp[x][i][j];
                for (int w = 0; w <= min(j, siz[to]); w++) dp[x][i][j] = max(dp[x][i][j], dp[x][i][j - w]);
                for (int w = 0; w <= siz[to]; w++) dp[x][i][max(j, w)] = max(dp[x][i][max(j, w)], tmp + dp[to][w][w]);
            }
        }
    }
    ++siz[x];
    for (int i = siz[x]; i >= 1; i--) dp[x][i][i] = dp[x][i - 1][i - 1] + i;
}

signed main()
{
    freopen("data.in", "r", stdin); freopen("data.out", "w", stdout);
    freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
    ios :: sync_with_stdio(false), cin.tie(0), cout.tie(0);
    
    int T; cin >> T;
    while (T--)
    {
        memset(dp, 0, sizeof(dp));
        int n, m; cin >> n >> m;
        for (int i = 2; i <= n; i++)
        {
            int x; cin >> x;
            G[x].emp(i);
        }
        dfs(1);
        int ans = 0;
        for (int i = 1; i <= siz[1]; i++) ans = max(ans, dp[1][i][i]);
        cout << ans << '\n';
        for (int i = 1; i <= n; i++) G[i].clear();
    }

    return 0;
}