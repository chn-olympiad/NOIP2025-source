#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using ull = unsigned long long;

const int N = 3010;

int n, a[N], q;
ll mmax[N][4 * N];

ll build(int tp, int i, int l, int r) {
    if (l == r) return mmax[tp][i] = -1e18;
    int mid = (l + r) >> 1;
    return mmax[tp][i] = max(build(tp, i * 2, l, mid), build(tp, i * 2 + 1, mid + 1, r));
}

void pushdown(int tp, int x) {
    mmax[tp][x * 2] = max(mmax[tp][x * 2], mmax[tp][x]);
    mmax[tp][x * 2 + 1] = max(mmax[tp][x * 2 + 1], mmax[tp][x]);
    mmax[tp][x] = -1e18;
}

void modify(int tp, int i, int l, int r, int ql, int qr, ll x) {
    if (qr < l || ql > r) return ;
    if (ql <= l && r <= qr) {
        mmax[tp][i] = max(mmax[tp][i], x);
        return ;
    }
    int mid = (l + r) >> 1; pushdown(tp, i);
    modify(tp, i * 2, l, mid, ql, qr, x), modify(tp, i * 2 + 1, mid + 1, r, ql, qr, x);
}

ll query(int tp, int i, int l, int r, int pos) {
    if (l == r) return mmax[tp][i];
    int mid = (l + r) >> 1; pushdown(tp, i);
    return pos <= mid ? query(tp, i * 2, l, mid, pos) : query(tp, i * 2 + 1, mid + 1, r, pos);
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i], build(i, 1, 1, n);
    cin >> q;
    for (int l = 1; l <= n; l++) {
        ll sum = 0;
        for (int r = l; r <= n; r++) {
            sum += a[r], modify(r - l + 1, 1, 1, n, l, r, sum);
        }
    }
    while (q--) {
        int l, r; cin >> l >> r;
        ull ans = 0;
        for (int i = 1; i <= n; i++) {
            ll maxx = -1e18;
            for (int j = l; j <= r; j++) maxx = max(maxx, query(j, 1, 1, n, i));
            ans ^= (ull)i * maxx;
        }
        cout << ans << '\n';
    }
    return 0;
}