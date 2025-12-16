#include <bits/stdc++.h>
#define ll long long
using namespace std;

int a[50002], sum[50002];

inline int read() {
    int x = 0, fs = 1;
    char ch = getchar();
    if (ch == '-') {
        fs = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9') {
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return x * fs;
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n = read();
    ll ans = 0;
    for (int i = 1; i <= n; i++) {
        a[i] = read();
        sum[i] = a[i] + sum[i - 1];
    }
    int q = read();
    for (int i = 1; i <= q; i++) {
        ans = 0;
        int L = read(), R = read();
        int maxn = -0x3f3f3f3f, minx = 0x3f3f3f3f;
        for (int j = 1; j <= n; j++) {
            for (int k = max(j - R, 0); k <= j + R && k <= n; k++) {
                maxn = max(a[k], maxn);
                minx = min(a[k], minx);
            }
            ans ^= (long long)j * (long long)(maxn - minx);
            if (ans > 0) ans = ans - ans / (1 << 64) * (1 << 64);
            if (ans < 0) ans = (1 << 64) + ans;
        }
        printf("%lld\n", ans);
    }
    return 0;
}
