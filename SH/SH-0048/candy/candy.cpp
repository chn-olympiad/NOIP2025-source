#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e5 + 5;
const ll INF = 0x3F3F'3F3F'3F3F'3F3F;
ll n, m, x[N], y[N], mv = INF, mi = 0;
priority_queue<pair<ll, pair<ll, ll>>> s2;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    // #ifndef LOCAL
    ignore = freopen("candy.in", "r", stdin);
    ignore = freopen("candy.out", "w", stdout);
    // #else
    // ignore = freopen("candy.err", "w", stderr);
    // #endif
    cin >> n >> m;
    for (ll i = 0; i < n; i++)
    {
        cin >> x[i] >> y[i];
        if (x[i] + y[i] < mv)
            mv = x[i] + y[i], mi = i;
    }
    for (ll i = 0; i < n; i++)
        if (i != mi)
            s2.push({-x[i], {i, 0}});
    ll ans = m / mv * 2;
    m %= mv;
    // cerr << ans << " " << m << endl;
    bool flag = false;
    while (true)
    {
        while (true)
        {
            auto cur = s2.top();
            auto cm = cur.first;
            auto ci = cur.second;
            if (-cm > m)
                break;
            s2.pop();
            m += cm;
            ans++;
            s2.push({-(ci.second ? x : y)[ci.first], {ci.first, !ci.second}});
        }
        ll tmp = x[mi] + y[mi];
        auto cache = s2.top();
        s2.pop();
        tmp += cache.first + s2.top().first;
        s2.push(cache);
        // cerr << tmp << endl;
        if (tmp < 0)
            break;
        ans--;
        m += (flag ? x : y)[mi];
        flag = !flag;
    }
    // cerr << ans << " " << m << endl;
    cout << ans << endl;
    return 0;
}