#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4 + 5;
const ll P = 1e9 + 7;
#define F(i, l, r) for (int i = (l); i <= (r); i++)
#define DF(i, l, r) for (int i = (l); i >= (r); i--)
#define FE(i, l, r, c) for (int i = (l); i <= (r); i += c)
#define DFE(i, l, r, c) for (int i = (l); i >= (r); i -= c)
#define ED(i, u, E) for (int i = E.hea[u]; i; i = E.nex[i])
#define first fi
#define second se
#define ALL(a, l, r) a + (l), a + 1 + (r)
#define All(a) a.begin(), a.end()
#define lowbit(x) ((x) & -(x))
int n, q;
ll a[N], s[N];
ll K[N];
const ll INF = -1e18;
struct Segtree
{
#define lp (p << 1)
#define rp (p << 1 | 1)
    struct Node
    {
        int l, r;
        ll s, tag;
        Node operator+(const Node &res) const
        {
            return {l, res.r, max(s, res.s), 0};
        }
        Node operator+=(const Node &res)
        {
            *this = *this + res;
            return *this;
        }
    } t[N << 3];
    void pushdown(int p)
    {
        if (t[p].tag == INF)
            return;
        t[lp].tag = max(t[lp].tag, t[p].tag), t[rp].tag = max(t[rp].tag, t[p].tag);
        t[lp].s = max(t[lp].s, t[p].tag), t[rp].s = max(t[rp].s, t[p].tag);
        t[p].tag = INF;
    }
    void build(int p, int l, int r)
    {
        t[p] = {l, r};
        if (l == r)
        {
            t[p] = {l, r, INF, 0};
            return;
        }
        int mid = l + r >> 1;
        build(lp, l, mid), build(rp, mid + 1, r);
        t[p] = t[lp] + t[rp];
    }
    void update(int p, int l, int r, ll k)
    {
        pushdown(p);
        if (l <= t[p].l && t[p].r <= r)
        {
            t[p].tag = max(t[p].tag, k);
            t[p].s = max(t[p].s, k);
            return;
        }
        int mid = t[p].l + t[p].r >> 1;
        if (l <= mid)
            update(lp, l, r, k);
        if (r > mid)
            update(rp, l, r, k);
        t[p] = t[lp] + t[rp];
    }
    Node query(int p, int l, int r)
    {
        pushdown(p);
        if (l <= t[p].l && t[p].r <= r)
            return t[p];
        Node ans = {l, r, INF, 0};
        int mid = t[p].l + t[p].r >> 1;
        if (l <= mid)
            ans += query(lp, l, r);
        if (r > mid)
            ans += query(rp, l, r);
        return ans;
    }
} ST;
int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    F(i, 1, n)
    {
        scanf("%lld", &a[i]);
        s[i] = s[i - 1] + a[i];
    }
    scanf("%d", &q);
    F(Q, 1, q)
    {
        F(i, 1, n)
        {
            K[i] = INF;
        }
        ull ans = 0;
        int L, R;
        scanf("%d%d", &L, &R);
        if (L == R)
        {
            ll sum = 0;
            ST.build(1, 1, n);
            F(i, 1, R - 1)
            {
                sum += a[i];
            }
            F(i, R, n)
            {
                sum -= a[i - R];
                sum += a[i];
                //ST.update(1, i - R + 1, i, sum);
            }
            F(i, 1, n)
            {
                //K[i] = ST.query(1, i, i).s;
                ans ^= ull(K[i] * i);
            }
            printf("%llu\n", ans);
            continue;
        }
        F(i, 1, n)
        {
            F(j, i + L - 1, min(i + R - 1, n))
            {
                F(k, i, j)
                {
                    K[k] = max(K[k], s[j] - s[i - 1]);
                }
            }
        }
        F(i, 1, n)
        {
            ans ^= ull(K[i] * i);
            //printf("%lld ", K[i]);
        }
        printf("%llu\n", ans);
    }
    return 0;
}
