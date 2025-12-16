#include <cstdio>
#include <algorithm>
#define N 5005
using namespace std;

typedef long long ll;
const int maxn = 5000, mod = 998244353;

int T, cxk, n, m, ans, a[N];
int pw2[N], C[N][N];

int add (int &x, ll y) {return x = (x + y) % mod;}

void init (int n)
{
    pw2[0] = 1;
    for (int i = 1; i <= n; i ++)
    {
        pw2[i] = pw2[i - 1] * 2ll % mod;
    }
    for (int i = 0; i <= n; i ++)
    {
        for (int j = C[i][0] = 1; j <= i; j ++)
        {
            C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
        }
    }
    return ;
}

int main ()
{
    freopen ("sale.in", "r", stdin);
    freopen ("sale.out", "w", stdout);
    init (maxn);
    scanf ("%d%d", &cxk, &T);
    while (T --)
    {
        scanf ("%d%d", &n, &m);
        for (int i = 1; i <= n; i ++)
        {
            scanf ("%d", &a[i]);
        }
        sort (a + 1, a + n + 1);
        ans = pw2[n];
        if (m >= 2) for (int i = 1; i <= n; i ++)
        {
            int ba = n - i;
            if (m - 2 < ba) continue;
            for (int j = i - 1, k = 0; j && a[j] > a[i] / 2; j --)
            {
                if (a[j] == a[i]) continue;
                while (a[k + 1] + a[j] < a[i]) k ++;
                int c = ba + i - j - 1;
                // printf ("%d %d\n", ba, ba + c);
                if (m - 2 <= ba + c)
                {
                    add (ans, -(ll) pw2[k] * C[c][m - 2 - ba] % mod + mod);
                }
            }
        }
        printf ("%d\n", ans);
    }
    return 0;
}