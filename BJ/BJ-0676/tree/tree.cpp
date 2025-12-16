#include <bits/stdc++.h>
#define int long long
#define ll long long
#define ull unsigned long long
#define i128 __int128
#define ld long double
#define pii pair<int, int>
#define vi vector<int>
#define vpii vector<pair<int, int>>
#define fi first
#define se second
#define m_p make_pair
#define pb push_back
using namespace std;
const int inf = (sizeof(int) == 4 ? 0x3f3f3f3f : 0x3f3f3f3f3f3f3f3f);
const int mod = 998244353;
const ld eps = 1e-9;
ll ksm(ll a, int b)
{
    a %= mod;
    ll t = 1;
    while (b)
    {
        if (b & 1) t = t * a % mod;
        a = a * a % mod, b >>= 1;
    }
    return t;
}
int n, m, ans, p[8010], dp[20][300010], siz[8010];
vi v[8010];
int calc(int x)
{
    return __builtin_ctz(~x);
}
void dfs(int x)
{
    siz[x] = 1;
    for (auto i : v[x])
    {
        dfs(i);
        siz[x] += siz[i];
    }
    for (int j = 0; j < (1 << siz[x]); j++) dp[x][j] = -inf;
    for (int j = 0; j < siz[x]; j++) dp[x][(1 << j)] = 0;
    for (auto i : v[x])
    {
        for (int j = (1 << siz[x]) - 1; j >= 0; j--)
        {
            int mx = dp[x][j];
            for (int k = (1 << siz[i]) - 1; k >= 0; k--)
            {
                if ((j | k) == j) mx = max(mx, dp[x][j] + dp[i][k]);
                else dp[x][j | k] = max(dp[x][j | k], dp[x][j] + dp[i][k]);
            }
            dp[x][j] = mx;
        }
    }
    for (int i = 0; i < (1 << siz[x]); i++)
    {
        dp[x][i] += calc(i);
        if (x == 1) ans = max(ans, dp[x][i]);
    }
}
signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T--)
    {
        cin >> n >> m;
        for (int i = 2; i <= n; i++) cin >> p[i];
        if (m == 1)
        {
            cout << n + 1 << '\n';
            continue;
        }
        if (m == 2)
        {
            vi cnt(n + 1);
            for (int i = n; i >= 2; i--)
            {
                if (p[i] > 1) cnt[p[i]]++;
                else if (cnt[i] > 0) cnt[1]++;
            }
            int mx = 0;
            for (int i = 2; i <= n; i++) mx = max(mx, cnt[i]);
            cout << n + mx + cnt[1] + 1 << '\n';
            continue;
        }
        for (int i = 1; i <= n; i++) v[i].clear();
        for (int i = 2; i <= n; i++) v[p[i]].pb(i);
        ans = 0;
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}