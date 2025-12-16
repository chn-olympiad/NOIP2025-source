#include <cstdio>
#include <algorithm>
#define N 50005
#define N0 3005
#define M 35
using namespace std;

const long long inf = 2e18;

int n, q, maxr, a[N], l[N], r[N], mx[N0][N0], pre[N];
int lt, rt, Q[N];
long long s[N], ans[N], g[M][N];

int main ()
{
    freopen ("query.in", "r", stdin);
    freopen ("query.out", "w", stdout);
    scanf ("%d", &n);
    for (int i = 1; i <= n; i ++)
    {
        scanf ("%d", &a[i]);
    }
    scanf ("%d", &q);
    for (int i = 1; i <= n; i ++)
    {
        scanf ("%d%d", &l[i], &r[i]);
        maxr = max (maxr, r[i]);
    }
    if (maxr <= 32)
    {
        for (int i = 1; i <= maxr; i ++)
        {
            long long sum = 0;
            for (int j = 1; j < i; j ++)
            {
                sum += a[j];
            }
            for (int j = 1; j <= n - i + 1; j ++)
            {
                sum += a[j + i - 1];
                s[j] = sum;
                sum -= a[j];
            }
            lt = 1, rt = 0;
            for (int j = 1; j <= n; j ++)
            {
                while (lt <= rt && Q[lt] <= j - i) lt ++;
                if (j <= n - i + 1)
                {
                    while (lt <= rt && s[Q[rt]] <= s[j]) rt --;
                    Q[++ rt] = j;
                }
                g[i][j] = s[Q[lt]];
            }
        }
        for (int i = 1; i <= q; i ++)
        {
            for (int j = 1; j <= n; j ++)
            {
                ans[j] = -inf;
            }
            for (int j = l[i]; j <= r[i]; j ++)
            {
                for (int k = 1; k <= n; k ++)
                {
                    ans[k] = max (ans[k], g[j][k]);
                }
            }
            unsigned long long res = 0;
            for (int j = 1; j <= n; j ++)
            {
                res ^= j * ans[j];
            }
            printf ("%llu\n", res);
        }
    }
    else
    {
        for (int i = 1; i <= n; i ++)
        {
            pre[i] = pre[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i ++)
        {
            mx[i][i] = pre[i];
            for (int j = i + 1; j <= n; j ++)
            {
                mx[i][j] = max (mx[i][j - 1], pre[j]);
            }
        }
        for (int i = 1; i <= q; i ++)
        {
            unsigned long long res = 0;
            for (int j = 1; j <= n; j ++)
            {
                int ans = -0x3f3f3f3f;
                for (int k = j - 1; k >= max (j - r[i], 0); k --)
                {
                    int L = min (max (k + l[i], j), n), R = min (k + r[i], n);
                    ans = max (ans, mx[L][R] - pre[k]);
                }
                res ^= j * ans;
            }
            printf ("%lld\n", res);
        }
    }
    return 0;
}