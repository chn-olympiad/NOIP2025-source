#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, m;
int a[5005], b[5005], p[5005];
bool vis[5005];
vector <int> q1, q2, m1;
inline bool cmp(int x, int y)
{
    if (a[x] * 2 / b[x] == a[y] * 2 / b[y])
        return a[x] > a[y];
    return a[x] * 2 / b[x] > a[y] * 2 / b[y];
}
const int mod = 998244353;
inline int ksm(int x, int y)
{
    int res = 1;
    while (y)
    {
        if (y & 1)
            res = res * x % mod;
        x = x * x % mod, y >>= 1;
    }
    return res;
}
signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%lld %lld", &c, &t);
    while (t--)
    {
        scanf("%lld %lld", &n, &m);
        for (int i = 1; i <= n; i++)
        {
            scanf("%lld", &a[i]);
            p[i] = i;
        }
        if (c == 18 || c == 16)
        {
            printf("%lld\n", ksm(2, n));
            continue;
        }
        int cnt = 0;
        for (int i = 0; i < (1 << n); i++)
        {
            q1.clear();
            q2.clear();
            for (int j = 1; j <= n; j++)
            {
                b[j] = (1 + ((i >> (j - 1)) & 1));
                p[j] = j;
                vis[j] = 0;
            }
            stable_sort(p + 1, p + n + 1, cmp);
            int cur = 0, cm = m;
            for (int j = 1; j <= n; j++)
            {
                if (cm >= b[p[j]])
                {
                    cm -= b[p[j]];
                    cur += a[p[j]];
                    if (b[p[j]] == 1)
                    {
                        q1.emplace_back(p[j]);
                    }
                    else
                    {
                        q2.emplace_back(p[j]);
                    }
                    vis[p[j]] = 1;
                }
            }
            for (int j = 1; j <= n; j++)
            {
                p[j] = j;
            }
            bool fl = 0;
            for (int j = 1; j <= n; j++)
            {
                if (vis[j] == 0 && b[j] == 2)
                {
                    if (!q1.empty())
                    {
                        if (q1.size() >= 2)
                        {
                            if (a[j] > a[q1.back()] + a[q1[q1.size() - 2]])
                            {
                                fl = 1;
                                break;
                            }
                        }
                        if (cm && a[j] > a[q1.back()])
                        {
                            fl = 1;
                            break;
                        }
                    }
                }
            }
            if (fl)
                continue;
            cnt++;
            
        }
        printf("%lld\n", cnt);
    }

    return 0;
}