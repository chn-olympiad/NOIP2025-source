#include<bits/stdc++.h>

#define int long long

using namespace std;

const int MAXN = 5e3 + 5;
const int mod = 998244353;

int qp (int a, int b)
{
    a %= mod;
    int res = 1;
    while (b)
    {
        if (b & 1)
            (res *= a) %= mod;
        (a *= a) %= mod;
        b >>= 1;
    }
    return res;
}

int n, m, c;
int a[MAXN];

int ans;
int w[20], f[20];

struct node
{
    int a, w;
    bool operator< (const node &x) const
    {
        if (a * x.w == x.a * w)
            return a > x.a;
        return a * x.w > x.a * w;
    }
} b[20];

void dfs (int d)
{
    if (d > n)
    {
        memset (f, 0, sizeof (f) );
        for (int i = 1; i <= n; i++)
            for (int j = m; j >= w[i]; j--)
                f[j] = max (f[j], f[j - w[i]] + a[i]);
        for (int i = 1; i <= n; i++)
            b[i].a = a[i], b[i].w = w[i];
        sort (b + 1, b + 1 + n);
        int res = 0, t = m;
        for (int i = 1; i <= n; i++)
            if (t >= b[i].w)
                res += b[i].a, t -= b[i].w;
        if (res == f[m])
            ans++;
        return;
    }
    w[d] = 1;
    dfs (d + 1);
    w[d] = 2;
    dfs (d + 1);
}

void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        scanf ("%lld", &a[i]);
    if (c == 18)
    {
        cout << qp (2, n) << "\n";
        return;
    }
    sort (a + 1, a + 1 + n);
    if (n <= 10)
    {
        ans = 0;
        dfs (1);
        cout << ans << "\n";
        return;
    }
    if (m == 2)
    {
        ans = qp (2, n);
        int p = n - 1;
        for (; p; p--)
            if (a[p] * 2 <= a[n])
                break;
        ans -= n - p - 1;
        cout << p << " ";
        for (int i = n - 1; i > p; i--)
        {
            for (int j = i - 1; j >= 1; j--)
            {
                if (a[i] + a[j] < a[n])
                {
                    (ans -= qp (2, i - j - 1) + 1 ) %= mod;
                    break;
                }
            }
        }
        ans += mod;
        ans %= mod;
        cout << ans << "\n";
        return;
    }
}

signed main()
{
    freopen ("sale.in", "r", stdin);
    freopen ("sale.out", "w", stdout);
    int T;
    cin >> c >> T;
    while (T--)
        solve();
    return 0;
}
