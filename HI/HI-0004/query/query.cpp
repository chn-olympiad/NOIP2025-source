#include <bits/stdc++.h>
using namespace std;
using LL = long long;
using ULL = unsigned long long;
using PII = pair<int, int>;

const int N = 5e4 + 5;
const LL INF = 2e18;

int n, q, l[N], r[N];
LL a[N];

struct SGT {
    #define ls (x << 1)
    #define rs (x << 1 | 1)

    struct Node {
        int l, r;
        LL val, sum, tag;
    } t[N << 2];

    void push_up(int x) {
        t[x].val = max(t[ls].val, t[rs].val);
        t[x].sum = max(t[ls].sum, t[rs].sum);
    }

    void apply(int x, LL v) {
        t[x].tag = max(t[x].tag, v);
        t[x].val = max(t[x].val, t[x].sum + v);
    }

    void push_down(int x) {
        if (t[x].tag != -INF) {
            apply(ls, t[x].tag), apply(rs, t[x].tag);
            t[x].tag = -INF;
        }
    }

    void build(int x, int l, int r) {
        t[x].l = l, t[x].r = r, t[x].tag = -INF;
        if (l == r) {
            t[x].val = -INF;
            t[x].sum = a[l];
            return;
        }
        int mid = l + r >> 1;
        build(ls, l, mid);
        build(rs, mid + 1, r);
        push_up(x);
    }
    
    void modify(int x, int l, int r, LL v) {
        if (t[x].l >= l && t[x].r <= r) {
            apply(x, v);
            return;
        }
        push_down(x);
        int mid = t[x].l + t[x].r >> 1;
        if (l <= mid) modify(ls, l, r, v);
        if (r > mid) modify(rs, l, r, v);
        push_up(x);
    }

    LL query(int x, int l, int r) {
        if (t[x].l >= l && t[x].r <= r) {
            return t[x].val;
        }
        push_down(x);
        int mid = t[x].l + t[x].r >> 1;
        if (r <= mid) return query(ls, l, r);
        if (l > mid) return query(rs, l, r);
        return max(query(ls, l, r), query(rs, l, r));
    }
} T;

namespace Code1 { // A, O(nq)
    int que[N], hd, tl;

    void solve() {
        ULL ans = 0;
        for (int i = 1; i <= q; i++) {
            hd = 1, tl = 0;
            ans = 0;
            for (int j = 1; j <= n; j++) {
                while (hd <= tl && que[hd] + l[i] - 1 < j) ++hd;
                if (j + l[i] - 1 <= n) {
                    while (hd <= tl && a[que[tl] + l[i] - 1] - a[que[tl] - 1] <= a[j + l[i] - 1] - a[j - 1]) --tl;
                    que[++tl] = j;
                }
                ans ^= j * (ULL)(a[que[hd] + l[i] - 1] - a[que[hd] - 1]);
            }
            cout << ans << '\n';
        }
    }
}

void solve() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        a[i] += a[i - 1];
    }
    cin >> q;
    bool flag = 1;
    for (int i = 1; i <= q; i++) {
        cin >> l[i] >> r[i];
        if (l[i] != r[i]) {
            flag = 0;
        }
    }

    if (flag) {
        Code1::solve();
        return;
    }

    ULL ans = 0;
    for (int j = 1; j <= q; j++) {
        T.build(1, 1, n);
        ans = 0;
        for (int i = 1; i <= n; i++) {
            if (i + l[j] - 1 <= min(n, i + r[j] - 1)) {
                T.modify(1, i + l[j] - 1, min(n, i + r[j] - 1), -a[i - 1]);
            }
            ans ^= i * (ULL)T.query(1, i, min(n, i + r[j] - 1));
        }
        cout << ans << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    solve();
    return 0;
}