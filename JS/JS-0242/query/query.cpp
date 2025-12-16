#include <bits/stdc++.h>

using namespace std;

#define N 50005
#define LL long long
#define lson(x) (x << 1)
#define rson(x) (x << 1 | 1)
#define Judge(x) (tree[x].l <= r && tree[x].r >= l)
#define ULL unsigned long long

int n, q;
LL a[N], sum[N];


int l, r;

struct SegmentTree {
    struct Node {
        int l, r;
        LL maxv, tag;
    }tree[N << 2];
    inline void pushup (int t) {
        tree[t].maxv = max (tree[lson(t)].maxv, tree[rson(t)].maxv);
    }
    inline void build (int t, int l, int r) {
        tree[t] = {l, r, (LL)-1e18, (LL)-1e18};
        if (l == r) return ;
        int mid = (l + r) >> 1;
        build (lson(t), l, mid);
        build (rson(t), mid + 1, r);
        pushup (t);
    }
    inline void pushdown (int t) {
        LL tag = tree[t].tag; tree[t].tag = -1e18;
        tree[lson(t)].maxv = max (tree[lson(t)].maxv, tag);
        tree[lson(t)].tag = max (tree[lson(t)].tag, tag);
        tree[rson(t)].maxv = max (tree[rson(t)].maxv, tag);
        tree[rson(t)].tag = max (tree[rson(t)].tag, tag);
        return ;
    }
    inline void modify (int t, int l, int r, LL val) {
        if (tree[t].l >= l && tree[t].r <= r) {
            tree[t].maxv = max (tree[t].maxv, val);
            tree[t].tag = max (tree[t].tag, val);
            return ;
        }
        pushdown (t);
        if (Judge(lson(t))) modify (lson(t), l, r, val);
        if (Judge(rson(t))) modify (rson(t), l, r, val);
        pushup (t);
    }
    inline LL query (int t, int l, int r) {
        if (tree[t].l >= l && tree[t].r <= r) return tree[t].maxv;
        pushdown (t);
        LL res = -1e18;
        if (Judge(lson(t))) res = max (res, query (lson(t), l, r));
        if (Judge(rson(t))) res = max (res, query (rson(t), l, r));
        return res;
    }
}s1;

void solve () {
    scanf ("%d%d", &l, &r);
    // printf ("%d %d\n", l, r);
    // int i = s1.query (1, 1);
    s1.build (1, 1, n);
    for (int L = 1; L <= n; L++) {
        for (int len = l; len <= r && L + len - 1 <= n; len++) {
            int R = L + len - 1;
            s1.modify (1, L, R, sum[R] - sum[L - 1]);
        }
    }
    ULL ans = 0;
    for (int i = 1; i <= n; i++) {
        ULL part = 1ll * i * s1.query (1, i, i);
        ans = part ^ ans;
    }
    printf ("%llu\n", ans);
}

int main () {
    freopen ("query.in", "r", stdin);
    freopen ("query.out", "w", stdout);
    scanf ("%d", &n);
    for (int i = 1; i <= n; i++) scanf ("%lld", &a[i]);
    for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
    scanf ("%d", &q);
    while (q--) solve ();
}