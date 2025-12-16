#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5e4 + 5;
int n, a[N], Q, t[N * 4], tag[N * 4], s[N], head, tail;
pair <int, int> q[N * 2];

void build (int x, int l, int r) {
    t[x] = -1e18, tag[x] = -1e18;
    if (l == r) return ;
    int mid = l + r >> 1;
    build(x << 1, l, mid);
    build(x << 1 | 1, mid + 1, r);
}
void pushup (int x) {
    t[x] = max(t[x << 1], t[x << 1 | 1]);
}
void pushdown (int x) {
    t[x << 1] = max(t[x << 1], tag[x]);
    t[x << 1 | 1] = max(t[x << 1 | 1], tag[x]);
    tag[x << 1] = max(tag[x << 1], tag[x]);
    tag[x << 1 | 1] = max(tag[x << 1 | 1], tag[x]);
    tag[x] = -1e18;
}
void change (int x, int l, int r, int pl, int pr, int v) {
    if (pl <= l && r <= pr) {
        t[x] = max(t[x], v);
        tag[x] = max(tag[x], v);
        return ;
    }
    int mid = l + r >> 1;
    if (pl <= mid) change(x << 1, l, mid, pl, pr, v);
    if (pr > mid) change(x << 1 | 1, mid + 1, r, pl, pr, v);
    pushup(x);
}
int query (int x, int l, int r, int p) {
    if (l == r) return t[x];
    pushdown(x);
    int mid = l + r >> 1;
    if (p <= mid) return query(x << 1, l, mid, p);
    else return query(x << 1 | 1, mid + 1, r, p);
}

signed main () {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen ("query.in", "r", stdin);
    freopen ("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; ++i)
        cin >> a[i], s[i] = s[i - 1] + a[i];
    cin >> Q;
    while (Q --) {
        int L, R; cin >> L >> R;
        if (L == R) {
            unsigned long long ans = 0;
            for (int i = head; i <= tail; ++i)
                q[i] = {0, 0};
            head = 1, tail = 0;
            for (int i = 1; i <= n; ++i) {
                if (i + L - 1 <= n) {
                    while (head <= tail && q[tail].second <= s[i + L - 1] - s[i - 1]) q[tail--] = {0, 0};
                    q[++tail] = make_pair(i, s[i + L - 1] - s[i - 1]);
                }
                while (head <= tail && q[head].first <= i - L) q[head++] = {0, 0};
                int k = 0;
                if (head <= tail) k = q[head].second;
                unsigned long long t = i * k;
                ans = ans ^ t;
            }
            cout << ans << '\n';
            continue ;
        }
        build(1, 1, n);
        for (int l = 1; l + L - 1 <= n; ++l)
            for (int r = l + L - 1; r <= n && r <= l + R - 1; ++r)
                change(1, 1, n, l, r, s[r] - s[l - 1]);
        unsigned long long ans = 0;
        for (int i = 1; i <= n; ++i) {
            int k = query(1, 1, n, i);
            unsigned long long t = i * k;
            ans = ans ^ t;
            //cout << k << ' ';
        }
        //cout << '\n';
        cout << ans << '\n';
    }
    return 0;
}
