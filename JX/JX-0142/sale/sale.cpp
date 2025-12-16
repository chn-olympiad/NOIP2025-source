#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 7, p = 998244353;
int c, T;
int n, m;
int a[N];
int qpow(int x, int y) {
    if(y == 0) {
        return 1;
    }
    if(y == 1) {
        return x;
    }
    int tmp = qpow(x, y / 2);
    tmp = 1LL * tmp * tmp % p;
    return (y & 1) ? 1LL * tmp * x % p : tmp;
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &T);
    while(T--) {
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i++) {
            scanf("%d", &a[i]);
        }
        if(m == 2 * n - 1) {
            printf("%d\n", qpow(2, n) - 1);
        }
    }
}
