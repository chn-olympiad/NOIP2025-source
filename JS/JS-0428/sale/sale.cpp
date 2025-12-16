#include <bits/stdc++.h>

using namespace std;

typedef long long LL;
const int N = 5010, mod = 998244353;

int c, T;
int n, m;
int a[N];
struct node
{
    int w, o;
}b[N];

LL qmi(LL a, LL b)
{
    LL res = 1;
    while (b)
    {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

bool cmp1(node x, node y)
{
    if ((double)x.o / x.w != (double)y.o / y.w) return (double)x.o / x.w > (double)y.o / y.w;
    return x.o > y.o;
}
bool cmp2(node x, node y)
{
    if (x.w != y.w) return x.w < y.w;
    return x.o > y.o;
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    scanf("%d%d", &c, &T);
    while (T -- )
    {
        scanf("%d%d", &n, &m);
        for (int i = 0; i < n; i ++ ) scanf("%d", &a[i]);

        if (m == 2 * n - 1) printf("%lld\n", qmi(2, n));
        else if (n <= 10)
        {
            int res = 0;
            for (int S = 0; S < 1 << n; S ++ )
            {
                int num = 0;
                for (int i = 0; i < n; i ++ )
                {
                    if (S >> i & 1) b[i] = {1, a[i]}, num ++ ;
                    else b[i] = {2, a[i]};
                }
                sort(b, b + n, cmp1);

                int tmp = m;
                LL val = 0, v = 0;
                for (int i = 0; i < n; i ++ ) if (tmp >= b[i].w) tmp -= b[i].w, val += b[i].o;
                sort(b, b + n, cmp2);

                for (int i = -1; i < num; i ++ )
                {
                    LL tmp = m, vl = 0;
                    for (int j = 0; j <= i; j ++ ) tmp --, vl += b[j].o;
                    if (tmp < 0) break;
                    for (int j = num; j < n; j ++ ) if (tmp >= b[j].w) tmp -= b[j].w, vl += b[j].o;
                    v = max(v, vl);
                }
                if (val == v) res ++ ;
            }
            printf("%d\n", res);
        }
        else if (m == 2)
        {
            sort(a, a + n);

            LL res = 0;
            for (int i = 0; i < n - 1; i ++ )
            {
                if (2 * a[i] <= a[n - 1]) continue;
                int l = 0, r = i - 1;
                while (l < r)
                {
                    int mid = l + r + 1 >> 1;
                    if (a[mid] < a[n - 1] - a[i]) l = mid;
                    else r = mid - 1;
                }
                res = (res + qmi(2, r + 1) - 1) % mod;

                l = 0, r = n - 1;
                while (l < r)
                {
                    int mid = l + r >> 1;
                    if (2 * a[mid] > a[n - 1]) r = mid;
                    else l = mid + 1;
                }
                res = (res + n - 1 - r) % mod;
            }
            printf("%lld\n", ((qmi(2, n) - res) % mod + mod) % mod);
        }
    }

    return 0;
}
