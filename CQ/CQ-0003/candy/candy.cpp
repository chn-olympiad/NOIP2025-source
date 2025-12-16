#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

const int N = 1e5 + 5;

int n;
LL m;
LL x[N], y[N];

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    scanf("%d%lld", &n, &m);
    LL t = m + 1;
    for(int i = 1; i <= n; i ++ )
    {
        scanf("%lld%lld", &x[i], &y[i]);
        t = min(t, x[i] + y[i]);
    }
    sort(x + 1, x + n + 1);
    LL s = 0, res = m / t * 2;
    for(int i = 1; i <= n; i ++ )
    {
        s += x[i];
        if(s > m) break;
        res = max(res, i + (m - s) / t * 2);
    }
    printf("%lld\n", res);
    return 0;
}