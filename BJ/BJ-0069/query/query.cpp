#include <bits/stdc++.h>

using namespace std;
using u64 = unsigned long long;

const int N = 50010, LOGN = __lg(N) + 1, inf = 0x3f3f3f3f;
int n, m, q, L, R, a[N], s[N], st[LOGN][N];

int query(int l, int r) {
    if (l > r) return -inf;
    // int res = 0;
    // for (int i = l; i <= r; i++) res = max(res, s[i]);
    // return res;
    int k = __lg(r - l + 1);
    return max(st[k][l], st[k][r - (1 << k) + 1]);
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> n;
    m = __lg(n) + 1;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        s[i] = a[i] + s[i - 1];
        // printf("s[%d] = %d\n", i, s[i]);
    }
    memset(st, -0x3f, sizeof(st));
    for (int i = 1; i <= n; i++) st[0][i] = s[i];
    for (int j = 1; j < m; j++) {
        for (int i = 1; i <= n; i++) {
            if (i + (1 << (j - 1)) <= n) {
                st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
            }
            else st[j][i] = st[j - 1][i];
            // printf("st[%d][%d] = %d\n", j, i, st[j][i]);
        }
    }
    cin >> q;
    while (q--) {
        cin >> L >> R;
        u64 ans = 0;
        for (int i = 1; i <= n; i++) {
            int x = -inf;
            for (int j = i; j >= 1 && i - j + 1 <= R; j--) {
                int l0 = max(i, j + L - 1), r0 = min(n, j + R - 1);
                // printf("i = %d j = %d [%d, %d] %d - %d\n", i, j, l0, r0, query(l0, r0), s[j - 1]);
                x = max(x, query(l0, r0) - s[j - 1]);
            }
            // cout << x << '\n';
            ans ^= u64(x) * u64(i);
        }
        cout << ans << '\n';
    }

    return 0;
}