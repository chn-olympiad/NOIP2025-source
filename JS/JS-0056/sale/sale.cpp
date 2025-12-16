#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 998244353;
const int MAXN = 5e3 + 5;
int n, m;
ll a[MAXN], b[MAXN], C[MAXN][MAXN];

bool cmp(int x, int y) { return x > y; }

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    for (int i = 0; i < MAXN; i++)
        C[i][0] = C[i][i] = 1;
    for (int i = 2; i < MAXN; i++)
        for (int j = 1; j < i; j++)
            C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;

    b[0] = 1;
    for (int i = 1; i < MAXN; i++)
        b[i] = (b[i - 1] << 1) % mod;
    int c, t;
    scanf("%d%d", &c, &t);
    while (t--)
    {
        memset(a, 0, sizeof(a));
        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; i++)
            scanf("%lld", &a[i]);
        sort(a + 1, a + 1 + n, cmp);
        if (m == 1 || m == 2 * n - 1)
        {
            printf("%lld\n", b[n]);
            continue;
        }
        if (m == 2 * n - 2)
        {
            int tmp = (a[n - 1] / 2 < a[n]);
            if (a[n - 1] == a[n])
                tmp = 0;
            printf("%lld\n", (b[n] - tmp + mod) % mod);
            continue;
        }
        if (m == 2)
        {
            ll tmp = 0;
            for (int i = 2; i <= n; i++)
            {
                if (a[i] > a[1] / 2)
                {
                    int L = 1, R = n, mid, res = n + 1;
                    while (L <= R)
                    {
                        mid = (L + R) / 2;
                        if (a[mid] < a[1] - a[i])
                            R = mid - 1, res = mid;
                        else
                            L = mid + 1;
                    }
                    (tmp += b[n + 1 - res]) %= mod;
                }
                else
                    break;
            }
            printf("%lld\n", (b[n] - tmp + mod) % mod);
            continue;
        }
        if (a[1] / 2 < a[n])
        {
            ll tmp = 0;
            for (int i = min(2 * n - m - 1, m - 1); i > 0; i -= 2)
                (tmp += C[n][i]) %= mod;
            printf("%lld\n", (b[n] - tmp + mod) % mod);
            continue;
        }
        printf("%lld\n", b[n]);
    }
    return 0;
}