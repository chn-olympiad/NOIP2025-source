#include <bits/stdc++.h>

namespace IO {
    template <typename Type>
    void read (Type &x) {
        char ch = getchar ();
        x = 0;bool f = 0;
        while (ch < '0' || ch > '9') f |= (ch == '-'), ch = getchar ();
        while (ch >= '0' && ch <= '9') x = ((x << 1) + (x << 3) + (ch ^ 48)), ch = getchar ();
        x = f ? -x : x;
    }
}

using namespace std;
using namespace IO;

#define LL long long
#define N 100005

LL n, m;
LL x[N], y;

int main () {
    freopen ("candy.in", "r", stdin);
    freopen ("candy.out", "w", stdout);
    read (n), read (m);
    LL grp = 1e18;
    for (int i = 1; i <= n; i++) {
        scanf ("%lld%lld", &x[i], &y);
        grp = min (grp, x[i] + y);
    }
    sort (x + 1, x + n + 1);
    LL ans = 0, sum = 0;
    for (int i = 0; i <= n; i++) {  
        sum += x[i];
        LL res = (m - sum) / grp * 2 + i;
        ans = max (ans, res);
    }
    printf ("%lld", ans);
}