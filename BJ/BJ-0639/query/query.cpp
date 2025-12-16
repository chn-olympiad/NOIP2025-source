// [5, 15] pts

#include <bits/stdc++.h>

using namespace std;
using i64 = long long;
using u64 = unsigned long long;

constexpr i64 INF = 0x3f3f3f3f3f3f3f3f;

struct SegTree {
    struct Node {
        i64 mx = -INF, tag = -INF;
    };

    int len;
    vector<Node> tree;

    SegTree(int n) 
        : len(n)
        , tree(n << 2)
    {
    }

    i64 query(int idx) { return query(idx, 0, len - 1, 1); }
    void update(int l, int r, i64 val) { update(l, r, val, 0, len - 1, 1); }

private:
    void pushup(int pos)
    {
        tree[pos].mx = max(tree[pos << 1].mx, tree[pos << 1 | 1].mx);
    }

    void pushdown(int pos)
    {
        if (tree[pos].tag == -INF)
            return;

        i64 val = tree[pos].tag;
        tree[pos << 1].mx = max(tree[pos << 1].mx, val);
        tree[pos << 1].tag = max(tree[pos << 1].tag, val);
        tree[pos << 1 | 1].mx = max(tree[pos << 1 | 1].mx, val);
        tree[pos << 1 | 1].tag = max(tree[pos << 1 | 1].tag, val);
        tree[pos].tag = -INF;
    }

    void update(int ql, int qr, i64 val, int l, int r, int pos)
    {
        if (ql <= l && r <= qr) {
            tree[pos].mx = max(tree[pos].mx, val);
            tree[pos].tag = max(tree[pos].tag, val);
            return;
        }

        int mid = (l + r) >> 1;
        pushdown(pos);

        if (ql <= mid)
            update(ql, qr, val, l, mid, pos << 1);
        if (qr > mid)
            update(ql, qr, val, mid + 1, r, pos << 1 | 1);

        pushup(pos);
    }

    i64 query(int idx, int l, int r, int pos)
    {
        if (l == r)
            return tree[pos].mx;

        int mid = (l + r) >> 1;
        pushdown(pos);

        if (idx <= mid)
            return query(idx, l, mid, pos << 1);
        else
            return query(idx, mid + 1, r, pos << 1 | 1);
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    int n;
    cin >> n;

    vector<int> a(n);
    for (auto& x : a)
        cin >> x;

    int q;
    cin >> q;
    while (q-- > 0) {
        int L, R;
        cin >> L >> R;

        SegTree res(n);
        for (int len = L; len <= R; ++len) {
            i64 sum = 0;
            for (int i = 0; i < len; ++i)
                sum += a[i];
            res.update(0, len - 1, sum);
            for (int i = 1; i + len <= n; ++i) {
                int j = i + len - 1;
                sum += a[j];
                sum -= a[i - 1];
                res.update(i, j, sum);
            }
        }

        u64 ans = 0;
        for (int i = 0; i < n; ++i)
            ans ^= (i + 1) * res.query(i);

        cout << ans << '\n';
    }

    cout << flush;
    return 0;
}

// !noip@Nov29,2025:dream