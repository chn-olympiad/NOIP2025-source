#include<bits/stdc++.h>
#define ll long long
#define pair<int, int> pii
#define INF ULONG_LONG_MAX

using namespace std;

ll n, a[100005], pre[100005], q;

ll tri[400005];

void build(int l, int r, int cur)
{
    if(l == r)
    {
        tri[cur] = pre[l];
        return;
    }
    int mid = l + r >> 1;
    build(l, mid, cur << 1);
    build(mid + 1, r, cur << 1 | 1);
    tri[cur] = max(tri[cur << 1], tri[cur << 1 | 1]);
}

ll query(int l, int r, int L, int R, int cur)
{
    if(l >= L && r <= R)
        return tri[cur];
    if(r < L || R < l)
        return -1e18;
    int mid = l + r >> 1;
    return max(query(l, mid, L, R, cur << 1), query(mid + 1, r, L, R, cur << 1 | 1));
}

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i++)
        cin >> a[i], pre[i] = pre[i - 1] + a[i];
    build(1, n, 1);
    cin >> q;
    while(q--)
    {
        unsigned long long ret = 0;
        ll l, r; cin >> l >> r;
        for(ll i = 1; i <= n; i++)
        {
            ll ans = -1e18;
            for(ll j = max(1ll, i - r + 1); j <= i; j++)
            {
                if(l == r)
                    ans = max(ans, pre[j + r - 1] - pre[j - 1]);
                else
                    ans = max(ans, query(1, n, max(j + l - 1, i), min(j + r - 1, n), 1) - pre[j - 1]);
            }
            ans *= (long long)i;
            unsigned long long tmpans;
            if(ans >= 0)
                tmpans = ans;
            else
                ans += 1, tmpans = INF + ans;
            ret ^= tmpans;
        }
        cout << ret << endl;
    }
    return 0;
}
