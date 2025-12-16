#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

int n, q;
ll a[50024], p[50024], seg[50024];

void modify(int id, int l, int r, int L, int R, ll v) {
    if (L <= l && r <= R) seg[id] = max(seg[id], v);
    else {
        int mid = l + r >> 1;
        if (L <= mid) modify(id << 1, l, mid, L, R, v);
        if (R > mid) modify(id << 1 | 1, mid + 1, r, L, R, v);
    }
}

ull getall(int id, int l, int r) {
    if (l == r) return ((ull)l) * (*((ull*)&seg[id]));
    seg[id << 1] = max(seg[id << 1], seg[id]);
    seg[id << 1 | 1] = max(seg[id << 1 | 1], seg[id]);
    int mid = l + r >> 1;
    return getall(id << 1, l, mid) ^ (getall(id << 1 | 1, mid + 1, r));
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i], p[i] = p[i - 1] + a[i];
    cin >> q;
    while (q--) {
        int l, r;
        cin >> l >> r;
        for (int i = 1; i <= (n << 2); i++) seg[i] = -0x3f3f3f3f3f3f3f3f;
        for (int i = l; i <= r; i++) {
            for (int j = 0; j + i <= n; j++) {
                modify(1, 1, n, j + 1, j + i, p[j + i] - p[j]);
            }
        }
        cout << getall(1, 1, n) << '\n';
    }
    return 0;
}