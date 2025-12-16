#include<bits/stdc++.h>
#define int long long
#define void inline void
#define ull unsigned long long
using namespace std;
const int maxn = 5e+4 + 4, inf = 1e17;
int n, q;
int a[maxn];
struct tree
{
    int w, tag;
}t[maxn * 4];
void pushup(int p)
{
    t[p].w = max(t[p * 2].w, t[p * 2 + 1].w);
}
inline bool inrange(int l, int r, int L, int R)
{
    return L <= l && r <= R;
}
inline bool outofrange(int l, int r, int L, int R)
{
    return R < l || r < L;
}
void build(int p, int l, int r)
{
    t[p].w = -inf;
    t[p].tag = -inf;
    if (l == r)
    {
        return;
    }
    int mid = (l + r) / 2;
    build(p * 2, l, mid);
    build(p * 2 + 1, mid + 1, r);
}
void maketag(int p, int val)
{
    t[p].w = max(t[p].w, val);
    t[p].tag = max(t[p].tag, val);
}
void pushdown(int p)
{
    if (t[p].tag != -inf)
    {
        maketag(p * 2, t[p].tag);
        maketag(p * 2 + 1, t[p].tag);
        t[p].tag = -inf;
    }
}
void update(int p, int l, int r, int L, int R, int val)
{
    if (inrange(l, r, L, R))
    {
        maketag(p, val);
    }
    else if (!outofrange(l, r, L, R))
    {
        int mid = (l + r) / 2;
        pushdown(p);
        update(p * 2, l, mid, L, R, val);
        update(p * 2 + 1, mid + 1, r, L, R, val);
        pushup(p);
    }
}
inline int query(int p, int l, int r, int k)
{
    if (l == r)
    {
        return t[p].w;
    }
    int mid = (l + r) / 2;
    pushdown(p);
    if (k <= mid)
    {
        return query(p * 2, l, mid, k);
    }
    return query(p * 2 + 1, mid + 1, r, k);
}
signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        a[i] += a[i - 1];
    }
    cin >> q;
    while (q--)
    {
        int l, r;
        cin >> l >> r;
        build(1, 1, n);
        for (int i = 1; i <= n; i++)
        {
            for (int d = l; d <= r && i + d - 1 <= n; d++)
            {
                int j = i + d - 1;
                update(1, 1, n, i, j, a[j] - a[i - 1]);
            }
        }
        ull ans = 0;
        for (int i = 1; i <= n; i++)
        {
            ull res = query(1, 1, n, i);
            res *= i;
            ans ^= res;
        }
        cout << ans << '\n';
    }
	return 0;
}

