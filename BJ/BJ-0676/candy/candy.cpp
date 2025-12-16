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
pii a[100010];
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i].fi >> a[i].se;
    sort(a + 1, a + n + 1);
    int mn = inf;
    for (int i = 1; i <= n; i++) mn = min(mn, a[i].fi + a[i].se);
    int ans = m / mn * 2;
    for (int i = 1; i <= n; i++)
    {
        m -= a[i].fi;
        if (m < 0) break;
        ans = max(ans, i + m / mn * 2);
    }
    cout << ans << endl;
    return 0;
}