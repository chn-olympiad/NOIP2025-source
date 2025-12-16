#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN = 5e4 + 100;
const int inf = 1ll << 60;
int n, a[MAXN], q, B, bid[MAXN], br[MAXN], sum[MAXN];
typedef unsigned long long ull;
ull as[MAXN];

struct Query {
    int l, r, id;

    bool operator < (const Query &other) const {
        if (bid[l] != bid[other.l]) {
            return l < other.l;
        } else {
            return r < other.r;
        }
    }
}Q[MAXN];

int tag[MAXN << 2], tmp[MAXN << 2];

void update(int u, int l, int r, int L, int R, int x) {
    if (L <= l && r <= R) {
        tag[u] = max(tag[u], x);
    } else if (!(r < L || R < l)) {
        int mid = l + r >> 1;
        update(u << 1, l, mid, L, R, x);
        update(u << 1 | 1, mid + 1, r, L, R, x);
    }
}

int query(int u, int l, int r, int pos) {
    if (l == r) {
        return tag[u];
    }
    int mid = l + r >> 1;
    if (pos <= mid) {
        return max(tag[u], query(u << 1, l, mid, pos));
    } else {
        return max(tag[u], query(u << 1 | 1, mid + 1, r, pos));
    }
}

void add(int x) {
    for (int l = 1; l + x - 1 <= n; ++l) {
        int r = l + x - 1;
        update(1, 1, n, l, r, sum[r] - sum[l - 1]);
    }
}

ull bl(int l, int r) {
    for (int i = 1; i <= n * 4; ++i) {
        tag[i] = -inf;
    }
    for (int len = l; len <= r; ++len) {
        for (int i = 1; i + len - 1 <= n; ++i) {
            update(1, 1, n, i, i + len - 1, sum[i + len - 1] - sum[i - 1]);
        }
    }
    ull ans = 0;
    for (int i = 1; i <= n; ++i) {
        ans ^= ((ull)(i) * (ull)(query(1, 1, n, i)));
    }
    for (int i = 1; i <= n * 4; ++i) {
        tag[i] = -inf;
    }
    return ans;
}

ull qas() {
    ull ans = 0;
    for (int i = 1; i <= n; ++i) {
        ans ^= ((ull)(i) * (ull)(query(1, 1, n, i)));
    }
    return ans;
}

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    cin >> q;
    for (int i = 1; i <= q; ++i) {
        cin >> Q[i].l >> Q[i].r;
        Q[i].id = i;
    }

    B = sqrt(n * n / 2.0 / q);
    if (B == 0) B = 1;
    for (int i = 1; i <= n; ++i) {
        bid[i] = (i - 1) / B + 1;
    }
    for (int i = 1; i <= bid[n]; ++i) {
        br[i] = min(n, i * B);
    }

    sort(Q + 1, Q + q + 1);
    int L, R;
    for (int i = 1; i <= q; ++i) {
        if (bid[Q[i].l] != bid[Q[i - 1].l] || i == 1) {
            L = br[bid[Q[i].l]] + 1;
            R = L - 1;
            for (int j = 1; j <= n * 4; ++j) {
                tag[j] = -inf;
            }
        }
        if (bid[Q[i].l] == bid[Q[i].r]) {
            as[Q[i].id] = bl(Q[i].l, Q[i].r);
        } else {
            while (R < Q[i].r) {
                add(++R);
            }
            for (int j = 1; j <= n * 4; ++j) {
                tmp[j] = tag[j];
            }
            while (L > Q[i].l) {
                add(--L);
            }
            as[Q[i].id] = qas();
            for (int j = 1; j <= n * 4; ++j) {
                tag[j] = tmp[j];
            }
            L = br[bid[Q[i].l]] + 1;
        }
    }

    for (int i = 1; i <= q; ++i) {
        cout << as[i] << '\n';
    }
}