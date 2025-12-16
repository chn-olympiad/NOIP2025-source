#include <iostream>
#include <stdio.h>
#include <algorithm>
using namespace std;

const int N = 1e5+3;

int n;
long long m;
long long x[N], y[N], con[N];

int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    scanf("%d%lld", &n, &m);

    long long ms = 2e9+1, mt = 1e9+1;
    for (int i = 0; i < n; i++) {
        scanf("%lld%lld", &x[i], &y[i]);
        ms = min(ms, x[i] + y[i]);
    }
    sort(x, x + n);

    con[0] = x[0];
    for (int i = 1; i < n; i++) {
        con[i] = con[i - 1] + x[i];
        if (con[i] > m) n = i + 1;
    }
    int cnt = 0;
    while (n--) {
        int c0 = n + (m - (n? con[n - 1]: 0)) / ms * 2;
        cnt = max(cnt, c0);
    }

    printf("%d\n", cnt);

    return 0;
}
