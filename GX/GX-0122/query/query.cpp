#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cmath>
#include <cstring>
#define ll long long
using namespace std;
const int N = 1e5 + 5;
ll n, m, a[N], p, q, r, s, t, k, u, v, w, L, R, f[N][21], g[N][21], sa[N], now[N], x;
ll h[N][21], o[N][21];
struct segtree
{
    ll sum[4 * N], tag[4 * N];
    void pushup(int p)
    {
        sum[p] = sum[p * 2] + sum[p * 2 + 1];
        return;
    }
    void down(int p, int l, int r, ll k)
    {
        tag[p] += k;
        sum[p] += (r - l + 1) * k;
        return;
    }
    void build(int p, int l, int r)
    {
        if (l == r)
        {
            sum[p] = a[l];
            return;
        }
        int mid = (l + r) / 2;
        build(p * 2, l, mid);
        build(p * 2 + 1, mid + 1, r);
        pushup(p);
        return;
    }
    ll query(int p, int l, int r, int s, int t)//query
    {
        if (s <= l && r <= t)
        {
            return sum[p];
        }
        int mid = (l + r) / 2;
        down(p * 2, l, mid, tag[p]);
        down(p * 2 + 1, mid + 1, r, tag[p]);
        tag[p] = 0;
        ll tmp = 0;
        if (s <= mid)
            tmp = query(p * 2, l, mid, s, t);
        if (t > mid)
            tmp += query(p * 2 + 1, mid + 1, r, s, t);
        return tmp;
    }
}T;
ll fd(int l, int r)
{
    int d = r - l + 1;
    int u = log2(d);
    if (d == 1) return (a[l] > 0 ? a[l] : 0);
    return max(o[l][u], f[l][u] + fd(l + (1 << u), r));
}
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        sa[i] = sa[i - 1] + a[i];
    }
    T.build(1, 1, n);

    for (int i = 1; i <= n; i++)
        o[i][0] = a[i], h[i][0] = max(a[i], f[i][1]), f[i][0] = a[i];
    for (int j = 1; j <= 20; j++)
        for (int i = 1; i <= n; i++)
            f[i][j] = f[i][j - 1] + f[i + (1 << (j - 1))][j - 1];
    for (int j = 1; j <= 20; j++)
        for (int i = 1; i <= n; i++)
            o[i][j] = max(o[i][j - 1], f[i][j - 1] + o[i + (1 << (j - 1))][j - 1]);
    for (int j = 1; j <= 20; j++)
        for (int i = 1; i <= n; i++)
            h[i][j] = max(f[i][j], f[i][j] + o[i + (1 << j)][j]);

    cin >> m;
    while (m--)
    {
        cin >> L >> R;
        for (int i = 1; i <= n; i++)
        {
            ll res = T.query(1, 1, n, i, i + L - 1);
            res += max((ll) 0, fd(i + L, i + R - 1));
            now[i] = res;
        }

        ll ans = 0, x = 1;
        for (ll i = 1; i <= n; i++)
        {
            ans = (ans ^ (i * now[i]));
            if (now[i] < 0) x = -x;
        }
        if (ans < 0) cout << ans + (1 << 64) << "\n";
        else cout << ans << "\n";
    }
    return 0;
}
