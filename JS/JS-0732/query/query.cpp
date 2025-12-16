#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, q, l, r, a[50005], qz[50005];
struct node {
    int l, r, mx, tag;
    node() {
        mx = tag = -1e18;
    }
} seg[50005 << 2];
void pu(int pos) {
    seg[pos].mx = max(seg[pos << 1].mx, seg[pos << 1 | 1].mx);
}
void pd(int pos) {
    if (seg[pos].tag != -1e18) {
        seg[pos << 1].tag = max(seg[pos].tag, seg[pos << 1].tag);
        seg[pos << 1 | 1].tag = max(seg[pos].tag, seg[pos << 1 | 1].tag);
        seg[pos << 1].mx = max(seg[pos << 1].mx, seg[pos].tag);
        seg[pos << 1 | 1].mx = max(seg[pos << 1 | 1].mx, seg[pos].tag);
        seg[pos].tag = -1e18;
    }
}
void build(int pos, int l, int r) {
    seg[pos].l = l, seg[pos].r = r;
    seg[pos].mx = -1e18, seg[pos].tag = -1e18;
    if (l == r) {
        return ;
    }
    int mid = l + r >> 1;
    build(pos << 1, l, mid);
    build(pos << 1 | 1, mid + 1, r);
    pu(pos);
}
int query(int pos, int l, int r) {
    if (l <= seg[pos].l && seg[pos].r <= r) {
        return seg[pos].mx;
    }
    int mid = seg[pos].l + seg[pos].r >> 1, res = -1e18;
    pd(pos);
    if (l <= mid) {
        res = max(res, query(pos << 1, l, r));
    }
    if (mid < r) {
        res = max(res, query(pos << 1 | 1, l, r));
    }
    return res;
}
void ud(int pos, int l, int r, int x) {
    if (l <= seg[pos].l && seg[pos].r <= r) {
        seg[pos].mx = max(seg[pos].mx, x);
        seg[pos].tag = max(seg[pos].tag, x);
        return ;
    }
    int mid = seg[pos].l + seg[pos].r >> 1;
    pd(pos);
    if (l <= mid) {
        ud(pos << 1, l, r, x);
    }
    if (mid < r) {
        ud(pos << 1 | 1, l, r, x);
    }
    pu(pos);
}
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        qz[i] = qz[i - 1] + a[i];
    }
    cin >> q;
    int cnt = 0;
    while (q--) {
        cnt++;
        cin >> l >> r;
        build(1, 1, n);
        for (int i = 1; i <= n; i++) {
            if (i + l - 1 > n) {
                break;
            }
            for (int j = i + l - 1; j <= min(i + r - 1, n); j++) {
                ud(1, i, j, qz[j] - qz[i - 1]);
            }
        }
        unsigned int b = 0;
 //       cout << "## " << cnt << "\n";
        for (int i = 1; i <= n; i++) {
            unsigned int g = 1ull * i * query(1, i, i);
 //           cout << g << " ";
            b ^= g;
        }
 //       cout << "\n";
        cout << b << "\n";
    }
    return 0;
}

/*
4
2 4 5 -1
3
1 2
3 4
1 4
*/
