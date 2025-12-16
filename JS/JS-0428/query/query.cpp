#include <bits/stdc++.h>

using namespace std;

typedef unsigned long long ULL;
const int N = 50010;

int n, q;
int a[N];

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    scanf("%d", &n);
    for (int i = 1; i <= n; i ++ ) scanf("%d", &a[i]);

    ULL res = 0;
    for (int i = 1; i <= n; i ++ ) res ^= (ULL)i * a[i];

    scanf("%d", &q);
    while (q -- )
    {
        int l, r;
        scanf("%d%d", &l, &r);
        printf("%llu\n", res);
    }

    return 0;
}
