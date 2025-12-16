#include <iostream>
#include <algorithm>

using namespace std;

const int N = 5000 + 10, mod = 998244353;

// #define int long long

using ll = long long;

#define fi first
#define se second

using pii = pair <int, int>;

int fac[N], inv[N];

int qpow(int x, int b)
{
    int res = 1;
    while (b)
    {
        if (b & 1) res = (ll)res * x % mod;
        x = (ll)x * x % mod;
        b >>= 1;
    }
    return res;
}

int a[N], pre[N][N * 2], x, y, z, C[N][N];
bool vis[N][2];
pair <pii, int> p[N * 2];
pii c[N * 2];

int calc(int x, int y, int z, int w)
{
    if (y + z < 0 || w + 2 * x + y < 0 || w + 2 * x + y >= 2 * N) return 0;
    return pre[y + z][w + 2 * x + y];
}

signed main()
{
    freopen("data.in", "r", stdin); freopen("data.out", "w", stdout);
    freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
    ios :: sync_with_stdio(false), cin.tie(0), cout.tie(0);

    int ASD, T; cin >> ASD >> T;
    C[0][0] = 1;
    for (int i = 1; i < N; i++)
    {
        C[i][0] = 1;
        for (int j = 1; j < N; j++)
            C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
    }
    for (int i = 0; i < N; i++)
        for (int j = 0; j <= i; j++)
            (pre[i][2 * j + (i - j)] += C[i][j]) %= mod;
    while (T--)
    {
        int n, m; cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++)
        {
            p[i] = {{a[i] * 2, 1}, i};
            p[i + n] = {{a[i], 2}, i};
        }
        p[2 * n + 1] = {{0, 0}, 0};
        sort(p + 1, p + 1 + 2 * n); reverse(p + 1, p + 1 + 2 * n);
        int _W = 0;
        c[2 * n + 1] = {0, 0};
        for (int i = 2 * n; i >= 1; i--)
        {
            c[i].fi = p[i].fi.fi;
            if (p[i].fi.se == 1) c[i].se = (c[i + 1].se + qpow(2, _W)) % mod, _W++;
            else c[i].se = c[i + 1].se;
        }
        reverse(c + 1, c + 1 + 2 * n);
        int ans = qpow(2, n);
        for (int i = 1; i <= 2 * n; i++)
        {
            if (p[i].fi.se == 1) ++y;
            else vis[p[i].se][1] = 1, --y, ++z;
            if (p[i + 1].fi.se != 2) continue;
            --y;
            for (int j = i; j >= 1; j--)
            {
                if (p[j].fi.se != 1 || p[j].se == p[i + 1].se) continue;
                if (vis[p[j].se][1]) --z;
                else --y;
                int g = calc(x, y, z, m - 2);
                if (vis[p[j].se][1]) ++x;
                int a = j, b = i + 1;
                if (!g) continue;
                if (p[i].fi.fi >= (ll)p[j].fi.fi * 2) continue;
                int it = lower_bound(c + 1, c + 1 + 2 * n, make_pair(p[b].fi.fi * 2 - p[a].fi.fi, -1)) - c - 1;
                if (p[a].fi.fi + c[it].fi >= p[b].fi.fi * 2) continue;
                (ans -= (ll)g * (c[it].se + 1) % mod) %= mod;
            }
            for (int j = i; j >= 1; j--)
            {
                if (p[j].fi.se != 1 || p[j].se == p[i + 1].se) continue;
                if (vis[p[j].se][1]) --x, ++z;
                else ++y;
            }
            ++y;
        }
        cout << (ans % mod + mod) % mod << '\n';
        x = y = z = 0;
        for (int i = 0; i <= n; i++) vis[i][1] = 0;
    }

    return 0;
}