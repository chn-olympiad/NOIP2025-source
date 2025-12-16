#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
#define int ll

const int N = 5e4 + 10;

int n, a[N], s[N];
int t[N << 2], mn[N << 2];
ull ans;

#define ls (u << 1)
#define rs (ls | 1)
#define mid (l + r) / 2
#define fl ls, l, mid
#define fr rs, mid + 1, r

void build(int u, int l, int r)
{
    t[u] = -1e18, mn[u] = -1e18;
    if (l == r)
    {
        return;
    }
    build(fl), build(fr);
}
void update(int u, int l, int r, const int &ql, const int &qr, const int &x)
{
    if (x < mn[u])
    {
        return;
    }
    if (ql <= l && r <= qr)
    {
        t[u] = max(t[u], x);
        mn[u] = max(mn[u], x);
        return;
    }
    t[ls] = max(t[ls], t[u]), t[rs] = max(t[rs], t[u]);
    mn[ls] = max(mn[ls], t[u]), mn[rs] = max(mn[rs], t[u]);
    if (ql <= mid)
    {
        update(fl, ql, qr, x);
    }
    if (mid < qr)
    {
        update(fr, ql, qr, x);
    }
    mn[u] = min(mn[ls], mn[rs]);
}
void dfs(int u, int l, int r)
{
    if (l == r)
    {
        // cout << t[u] << ' ';
        ans ^= ull(l) * ull(t[u]);
        return;
    }
    t[ls] = max(t[ls], t[u]), t[rs] = max(t[rs], t[u]);
    dfs(fl), dfs(fr);
}

signed main()
{
    if (1)
    {
        freopen("query.in", "r", stdin);
        freopen("query.out", "w", stdout);
    }
    cin.tie(0)->sync_with_stdio(0);

    cin >> n;
    for (int i = 1; i <= n; ++i)
    {
        cin >> a[i], s[i] = s[i - 1] + a[i];
    }
    int q;
    cin >> q;
    while (q--)
    {
        int L, R;
        cin >> L >> R;
        build(1, 1, n);
        for (int l = 1; l <= n; ++l)
        {
            for (int r = l + L - 1; r < l + R && r <= n; ++r)
            {
                update(1, 1, n, l, r, s[r] - s[l - 1]);
            }
        }
        ans = 0;
        dfs(1, 1, n);
        cout << ans << '\n';
    }
}