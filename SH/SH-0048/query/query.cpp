#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll N = 5e4 + 5;
const ll INF = 0x3F3F'3F3F'3F3F'3F3F;
ll n, q, a[N], s[N];

ll cnt, sgtMax[N << 1], sgtMin[N << 1], ls[N << 1], rs[N << 1], l[N << 1], r[N << 1];
ll build(ll l = 0, ll r = n)
{
    ll u = ++cnt;
    ::l[u] = l, ::r[u] = r;
    if (l == r)
        sgtMax[u] = sgtMin[u] = s[l];
    else
    {
        ll mid = l + (r - l) / 2;
        ls[u] = build(l, mid), rs[u] = build(mid + 1, r);
        sgtMax[u] = max(sgtMax[ls[u]], sgtMax[rs[u]]);
        sgtMin[u] = min(sgtMin[ls[u]], sgtMin[rs[u]]);
    }
    return u;
}
ll queryMax(ll l, ll r, ll u = 1)
{
    if (l > r)
        return -INF;
    if (l <= ::l[u] && ::r[u] <= r)
        return sgtMax[u];
    ll ans = -INF;
    if (l <= ::r[ls[u]])
        ans = max(ans, queryMax(l, r, ls[u]));
    if (r >= ::l[rs[u]])
        ans = max(ans, queryMax(l, r, rs[u]));
    return ans;
}
ll queryMin(ll l, ll r, ll u = 1)
{
    if (l > r)
        return INF;
    if (l <= ::l[u] && ::r[u] <= r)
        return sgtMin[u];
    ll ans = INF;
    if (l <= ::r[ls[u]])
        ans = min(ans, queryMin(l, r, ls[u]));
    if (r >= ::l[rs[u]])
        ans = min(ans, queryMin(l, r, rs[u]));
    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    // #ifndef LOCAL
    ignore = freopen("query.in", "r", stdin);
    ignore = freopen("query.out", "w", stdout);
    // #else
    // ignore = freopen("query.err", "w", stderr);
    // #endif
    cin >> n;
    for (ll i = 1; i <= n; i++)
        cin >> a[i], s[i] = s[i - 1] + a[i];
    build();
    cin >> q;
    for (ll i = 1, l, r; i <= q; i++)
    {
        cin >> l >> r;
        ull ans = 0;
        for (ll j = 1; j <= n; j++)
        {
            ll tmp1 = s[j] - queryMin(max(j - r, 0ll), j - l);
            ll tmp2 = queryMax(j + l - 1, min(j + r - 1, n)) - s[j - 1];
            ll tmp = max(tmp1, tmp2);
            for (ll len = l; len <= r; len++)
                for (ll left = max(j - len + 2, 1ll); left <= min(j - 1, n); left++)
                    tmp = max(tmp, s[left + len - 1] - s[left - 1]);
            ans ^= (j * (ull)tmp);
        }
        cout << ans << endl;
    }
    return 0;
}