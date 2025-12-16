#include <bits/stdc++.h>
using namespace std;
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int n;
    scanf("%d", &n);
    mt19937 r(time(0));
    while (n--) {
        printf("%d\n", r() % 998244353);
    }
    return 0;
}
