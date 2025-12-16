#include <iostream>
#include <cstring>
#include <algorithm>

#define int long long

using namespace std;

const int N = 50010;

int n, Q;
int a[N], sum[N];
int ans[N];
int q[N];

int calc(int i, int j)
{
    return sum[i + j - 1] - sum[i - 1];
}

signed main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%lld", &n);
    for (int i = 1; i <= n; i ++ ) scanf("%lld", &a[i]), sum[i] = sum[i - 1] + a[i];
    scanf("%lld", &Q);
    while (Q -- )
    {
        int l, r;
        scanf("%lld%lld", &l, &r);
        for (int i = 1; i <= n; i ++ ) ans[i] = -1e18;
        for (int i = l; i <= r; i ++ )
        {
            int hh = 0, tt = -1;
            for (int j = 1; j <= n; j ++ )
            {
                if (hh <= tt && q[hh] < j - i + 1) hh ++ ;
                if (j <= n - i + 1)
                {
                    while (hh <= tt && calc(q[tt], i) < calc(j, i)) tt -- ;
                    q[ ++ tt] = j;
                }
                ans[j] = max(ans[j], calc(q[hh], i));
            }
        }
        unsigned long long A = 0;
        for (int i = 1; i <= n; i ++ )
        {
            int val = ans[i] * i;
            //cout << ans[i] << ' ';
            unsigned long long val2 = val;
            A ^= val2;
        }
        printf("%llu\n", A);
    }

    return 0;
}