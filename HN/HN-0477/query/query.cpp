#include <bits/stdc++.h>
#define int long long
#define ui64 unsigned long long
#define Fr first
#define Sc second
#define Pii pair<int, int>

using namespace std;

const int kMaxN = 1e4 + 5, INF = 1e9;

int f[kMaxN][kMaxN], a[kMaxN], s[kMaxN], n;

// int t[kMaxN << 2], tag[kMaxN << 2];

// int P(int a, int b, int ret = 1) {
//     for (; b; b >>= 1, a = a * a % Mod) {
//         if (b & 1) ret = ret * a % Mod;
//     }
//     return ret;
// }

// void pushup(int x) {
//     t[x] = max(t[x << 1], t[x << 1 | 1]);
// }

// void add(int x, int k) {
//     tag[x] = max(k, tag[x]);
//     t[x] = max(t[x], k);
// }

// void pushdown(int x) {
//     if (tag[x] != -INF) {
//         add(x << 1, tag[x]);
//         add(x << 1 | 1, tag[x]);
//         tag[x] = -INF;
//     }
// }

// void update(int x, int l, int r, int L, int R, int k) {
//     if (L <= l && r <= R) {
//         add(x, k);
//         return;
//     }
//     int mid = l + r >> 1;
//     pushdown(x);
//     if (L <= mid) update(x << 1, l, mid, L, R, k);
//     if (mid < R) update(x << 1 | 1, mid + r, r, L, R, k);
//     pushup(x); 
// }

// int query(int x, int l, int r, int L, int R) {
//     if (L <= l && r <= R) {
//         return t[x];
//     }
//     int mid = l + r >> 1, ret = -INF;
//     pushdown(x);
//     if (L <= mid) ret = query(x << 1, l, mid, L, R);
//     if (mid < R) ret = max(ret, query(x << 1 | 1, mid + r, r, L, R));
//     return ret; 
// }

// void clearr(int x, int l, int r) {
//     t[x] = -INF, tag[x] = -INF;
//     if (l == r) return;
//     int mid = l + r >> 1;
//     clearr(x << 1, l, mid);
//     clearr(x << 1 | 1, mid + 1, r);
// }

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    // ios:: sync_with_stdio(0), cin.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i], s[i] = s[i - 1] + a[i];
    }
    // for (int l = 1; l <= n; l++) {
    //     clearr(1, 1, n);
    //     for (int i = 1; i + l - 1 <= n; i++) {
    //         int x = s[i + l - 1] - s[i - 1];
    //         cout << i << ' ' << i + l - 1 << ' ' << x << '\n';
    //         // update(1, 1, n, i, i + l - 1, x);
    //     }
    //     for (int i = 1; i <= n; i++) {
    //         // f[i][l] = query(1, 1, n, i, i);
    //     }
    // }
    int T;
    for (cin >> T; T; T--) {
        int x, y;
        ui64 ans = 0;
        cin >> x >> y;
        for (int j = 1; j <= n; j++) {
            int ret = -INF;
            for (int l = x; l <= y; l++) {
                for (int k = 1; k <= n; k++) {
                    if (k <= j && k + l - 1 >= j) ret = max(ret, s[k + l - 1] - s[k - 1]);
                }
            }
            ans |= (ret * j);
        }
        cout << ans << '\n';
    }
    return 0;
}