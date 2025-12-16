#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int MOD = 998244353;
int a[5002];

inline int read() {
    int x = 0;
    char ch = getchar();
    while (ch >= '0' && ch <= '9') {
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return x;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ll t = read();
    while (t--) {
        ll n = read(), m = read(), sum = 0;
        for (int i = 1; i < n; i++) {
            a[i] = read();
        }
        printf("%lld\n", n * m - 1);
    }
    return 0;
}
