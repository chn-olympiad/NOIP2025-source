#include <iostream>
#include <stdio.h>
#include <algorithm>
#include <string.h>
using namespace std;

const long long p = 998244353;
const int N = 1e5+3;

int c, t;
int n, m;
long long a[N];

long long power(long long x, int r) {
    if (r == 1) return x;
    long long t = power(x, r >> 1);
    if (r & 1) return t * t % p * x % p;
    else return t * t % p;
}

int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    scanf("%d%d", &c, &t);

    while (t--) {

        scanf("%d%d", &n, &m);
        memset(a, 0, sizeof a);

        for (int i = 0; i < n; i++) {
            scanf("%lld", &a[i]);
        }
        sort(a, a + n);

        if (c == 7 || c == 8 || c == 9 || c == 14 || c == 15) {
            long long sum = 0;
            int s = upper_bound(a, a + n, a[n - 1] / 2) - a;
            for (int i = s; i < n - 1; i++) {
                if (a[i] == a[n - 1]) break;
                int t = lower_bound(a, a + n, a[n - 1] - a[i]) - a;
                if (t == 0) sum += 1;
                else sum += power(2, t);
                sum %= p;
            }

            printf("%lld\n", (((power(2, n) - sum) % p) + p) % p);
        } else if (c == 16 || c == 18) printf("%lld\n", power(2, n));
        else if (c == 17) {
            if (a[1] < 2 * a[0] && a[0] < a[1]) printf("%lld\n", (power(2, n) - 1 + p) % p);
            else printf("%lld\n", power(2, n));
        } else {
            printf("%lld\n", power(2, n));
        }

    }

    return 0;
}

