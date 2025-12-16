#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5005;
const ll MOD = 998244353;
ll c, t, n, m, a[N];
ll qp(ll a, ll b)
{
    ll ans = 1;
    while (b)
    {
        if (b & 1)
            ans = ans * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return ans;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    // #ifndef LOCAL
    ignore = freopen("sale.in", "r", stdin);
    ignore = freopen("sale.out", "w", stdout);
    // #else
    // ignore = freopen("sale.err", "w", stderr);
    // #endif
    cin >> c >> t;
    while (t-- > 0)
    {
        cin >> n >> m;
        for (ll i = 0; i < n; i++)
            cin >> a[i];
        sort(a, a + n);
        // for (ll i = 0; i < n; i++)
        //     cerr << a[i] << " ";
        // cerr << endl;
        // for (ll i = 0; i < n; i++)
        //     cerr << a[i] / 2 << " ";
        // cerr << endl;
        // cerr << endl;
        if (m == 2)
        {
            ll ans = qp(2, n);
            for (ll i = n - 1; i < n; i++)
            {
                ll idx = upper_bound(a, a + n, a[i] / 2) - a;
                ans -= i - idx;
            }
            cout << ans << endl;
            continue;
        }
        if (m == 2 * n - 1)
        {
            cout << qp(2, n) << endl;
            continue;
        }
        ll ans = qp(2, n);
        for (ll i = 0; i < (1ll << n); i++)
        {
            priority_queue<pair<float, ll>> pq;
            for (ll j = 0; j < n; j++)
                if (i & (1 << j))
                    pq.push({a[i] / 2.0, 2});
                else
                    pq.push({a[i], 1});
            ll tmp = m;
            while (tmp && pq.size())
            {
                auto item = pq.top();
                pq.pop();
                if (tmp == 1 && item.second == 2)
                {
                    ans = (ans - 1 + MOD) % MOD;
                    break;
                }
                if (tmp >= item.second)
                    tmp -= item.second;
            }
        }
        cout << ans << endl;
    }
    return 0;
}