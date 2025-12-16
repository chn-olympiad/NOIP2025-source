#include <bits/stdc++.h>
using namespace std;

int n, q, a[50010], l[1030], r[1030];

int main() {
    freoepn("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d%d", &n, &q);
    for (int i = 1; i <= n; i++)
        scanf("%d", &a[i]);
    for (int i = 1; i <= q; i++)
        scanf("%d%d", &l[i], &r[i]);

    return 0;
}
