#include <bits/stdc++.h>
#define int __int128
using namespace std;

inline void read(int &x) {
    x = 0;
    bool fl = 0;
    char c = getchar();
    while (c > '9' && c < '0') {
        if (c == '-') fl = 1;
        c = getchar();
    }
    while (c <= '9' && c >= '0') {
        x = (x << 1) + (x << 3) + c - '0';
        c = getchar();
    }
    if (fl) x = -x;
}
void write(int x) {
    if (!x) return ;
    int t = x % 10;
    putchar(t + '0');
    write(x / 10);
}

const int MN = 5e4 + 3, mod = (1 << 64);
int n, q, a[MN], ans[MN];

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    // ios::sync_with_stdio(0);
    // cin.tie(0), cout.tie(0);

    read(n);
    for (int i = 1; i <= n; i++) read(a[i]), a[i] += a[i - 1];
    read(q);
    while (q--) {
        int res = 0;
        int l1, r1;
        read(l1), read(r1);
        for (int i = 1; i <= n; i++) ans[i] = 0;
        for (int len = l1; len <= r1; len++) {
            for (int l = 1; l + len - 1 <= n; l++) {
                int r = l + len - 1, tmp = 0;
                tmp = a[r] - a[l - 1];
                for (int i = l; i <= r; i++) ans[i] = max(ans[i], tmp);
                // res = max(res, a[r] - a[l - 1]);
            }
        }
        for (int i = 1; i <= n; i++) {
            res ^= (i * ans[i]) % mod;
        }

        write(res);
        putchar('\n');
    }
    return 0;
}