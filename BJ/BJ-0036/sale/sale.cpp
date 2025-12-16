#include <bits/stdc++.h>
using namespace std;

const int MOD = 998244353;
int a[5010];

int POW2(int x)
{
    if (!x) return 1;
    long long op = POW2(x >> 1);
    if (x & 1) return op * op % MOD * 2 % MOD;
    return op * op % MOD;
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while (t--)
    {
        int n, m;
        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; i++)
        {
            scanf("%d", &a[i]);
            a[i] *= 2;
        }
        sort(a + 1, a + n + 1);
        if (m == 2)
        {
            int cnt = 0;
            for (int i = 2; i <= n - 1; i++)
            {
                if (a[i] > a[n] / 2 && a[i] +a[i] < a[n]) cnt++;
            }
            printf("%d\n", (POW2(n) - cnt + MOD) % MOD);
        }
        else printf("%d\n", POW2(n));
    }
    return 0;
}
