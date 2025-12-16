#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

const int N = 1e5 + 10;

int n;
LL m;
LL a[N], b[N];

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    scanf("%d%lld", &n, &m);
    int minv = 2e9;
    for (int i = 1; i <= n; i ++ )
        scanf("%lld%lld", &a[i], &b[i]), minv = min((LL)minv, a[i] + b[i]);
    sort(a + 1, a + 1 + n);
    LL ans = 0;
    for (int i = 2; i <= n; i ++ )
        a[i] += a[i - 1];
    for (int i = 0; i <= n; i ++ )
    {
        if (a[i] > m) break;
        ans = max(ans, i + (m - a[i]) / minv * 2);
    }
    printf("%lld\n", ans);

    cerr << clock() * 1.0 / CLOCKS_PER_SEC << endl;

    return 0;
}