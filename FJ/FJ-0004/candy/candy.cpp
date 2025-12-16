#include <cstdio>
#include <algorithm>
#define N 100005
using namespace std;

int n, x[N], y[N];
long long m, ans;

int main ()
{
    freopen ("candy.in", "r", stdin);
    freopen ("candy.out", "w", stdout);
    scanf ("%d%lld", &n, &m);
    int smin = (1u << 31) - 1;
    for (int i = 1; i <= n; i ++)
    {
        scanf ("%d%d", &x[i], &y[i]);
        smin = min (smin, x[i] + y[i]);
    }
    sort (x + 1, x + n + 1);
    ans = m / smin * 2;
    for (int i = 1; i <= n; i ++)
    {
        m -= x[i];
        if (m < 0) break;
        ans = max (ans, i + m / smin * 2);
    }
    printf ("%lld\n", ans);
    return 0;
}