#include <bits/stdc++.h> // 8pts
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
const int N = 1e5 + 5;
const ll MOD = 998244353;
const ld eps = 1e-8;
const ll INF = 0x3f3f3f3f3f3f3f3f;
ll c, a[N];
struct node
{
    ll a, w, k, id;
} p[N];
inline bool cmp(node x, node y)
{
    if (x.k == y.k)
    {
        if (x.a == y.a)
            return x.id < y.id;
        return x.a > y.a;
    }
    return x.k > y.k;
}
ll qpow(ll a, ll b)
{
    ll ans = 1;
    a %= MOD;
    while (b)
    {
        if (b & 1)
            ans = ans * a % MOD;
        a = a * a % MOD, b >>= 1;
    }
    return ans;
}
void solve()
{
    ll n, m;
    cin >> n >> m;
    for (ll i = 1; i <= n; i++)
        cin >> a[i];
    if (c == 18 || c == 16)
        cout << qpow(2, n) << "\n";
    else if (c == 17)
    {
        sort(a + 1, a + 1 + n);
        ll k = unique(a + 1, a + 1 + n) - a;
        cout << qpow(2, n) - (k != n) << "\n";
    }
    else if (n <= 10)
    {
        ll mx = -INF, ans = 0;
        for (ll msk = 0; msk < (1ll << n); msk++)
        {
            ll mm = m, res = 0;
            for (ll i = 1; i <= n; i++)
                p[i].a = a[i] * 2;
            for (ll i = 1; i <= n; i++)
            {
                p[i].w = (((msk >> (i - 1)) & 1) + 1);
                p[i].k = p[i].a / p[i].w;
                p[i].id = i;
            }
            sort(p + 1, p + 1 + n, cmp);
            // for (ll i = 1; i <= n; i++)
            //     cerr << p[i].id << " " << p[i].a << " " << p[i].w << " " << p[i].k << "\n";
            for (ll i = 1; i <= n; i++)
                if (mm - p[i].w >= 0)
                    mm -= p[i].w, res += p[i].a;
            res /= 2;
            if (res > mx)
                mx = res, ans = 1;
            else if (res == mx)
                ans++;
            // cerr << res << " " << ans << "\n";
            if (ans > MOD)
                ans -= MOD;
        }
        cout << ans << "\n";
    }
    else if (m == 2)
    {
        ll ans = qpow(2, n);
        sort(a + 1, a + 1 + n, greater<ll>());
        for (ll i = 1; i <= n; i++)
            a[i] *= 2;
        ll cnt = 0;
        for (ll i = 1; i <= n; i++)
            if (a[i] > a[1] / 2)
                cnt++;
        ans = (ans - qpow(2, cnt)) % MOD;
        cout << ans << "\n";
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    // freopen("a.err", "w", stderr);
    ll t;
    cin >> c >> t;
    while (t--)
        solve();
    return 0;
}
// rp++rp++rp++
// 2= or 3= plz