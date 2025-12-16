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
int p2[5010], fac[5010], invfac[5010];
int C(int n, int m)
{
    if (m < 0 || m > n) return 0;
    return fac[n] * invfac[n - m] % mod * invfac[m] % mod;
}
int a[5010];
signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    p2[0] = 1;
    for (int i = 1; i <= 5000; i++) p2[i] = p2[i - 1] * 2 % mod;
    fac[0] = 1;
    for (int i = 1; i <= 5000; i++) fac[i] = fac[i - 1] * i % mod;
    invfac[5000] = ksm(fac[5000], mod - 2);
    for (int i = 4999; i >= 0; i--) invfac[i] = invfac[i + 1] * (i + 1) % mod;
    int c, T;
    cin >> c >> T;
    while (T--)
    {
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        sort(a + 1, a + n + 1);
        reverse(a + 1, a + n + 1);
        a[n + 1] = 0;
        int l = 0, ans = p2[n];
        for (int i = 2; i <= n; i++)
        {
            while (a[l + 1] >= 2 * a[i]) l++;
            int p = i + 1;
            for (int j = max((m - 1) - (i - 2), l + 1); a[j] > a[i] && j <= m - 1 && j <= n; j++)
            {
                while (a[j] <= a[i] + a[p]) p++;
                int x = j, y = i - 2;
                if (x + y < m - 1 || x > m - 1) continue;
                int w = C(y, m - 1 - x) * p2[n - p + 1] % mod;
                ans = (ans < w ? ans - w + mod : ans - w);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}