#include <iostream>
#include <cstring>
#include <algorithm>

#define int long long 

using namespace std;

const int N = 100010;

int n, m;
int x[N], y[N];

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i ++ ) scanf("%lld%lld", &x[i], &y[i]);
    int minv = 1e18;
    for (int i = 1; i <= n; i ++ ) minv = min(minv, x[i] + y[i]);
    int ans = m / minv * 2;
    sort(x + 1, x + 1 + n);
    for (int i = 1; i <= n; i ++ )
    {
        m -= x[i];
        ans = max(ans, i + m / minv * 2);
    }
    printf("%lld\n", ans);
    return 0;
}