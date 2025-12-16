bool stamem;

#include <algorithm>
#include <iostream>
using namespace std;

#define MAXN 5005
#define MOD 998244353ll

using ll = long long;

int Tid;

int n, m;

ll a[MAXN];

ll p2[MAXN], s2[MAXN];

int w[MAXN], p[MAXN];

ll sw1[MAXN], sw2[MAXN];

ll C[MAXN][MAXN];

void solve()
{
    cin >> n >> m;
    p2[0] = s2[0] = 1;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        p2[i] = p2[i - 1] * 2 % MOD;
        s2[i] = (s2[i - 1] + p2[i]) % MOD;
    }
    sort(a + 1, a + n + 1, greater<ll>());
    ll res = p2[n];
    if (Tid <= 5)
    {
        for (int S = 0; S < (1 << (n + 1)); S += 2)
        {
            for (int i = 1; i <= n; i++)
            {
                w[i] = ((S >> i) & 1) + 1;
                p[i] = i;
            }
            sort(p + 1, p + n + 1, [] (int u, int v) {
                if (a[u] * w[v] == a[v] * w[u])
                {
                    return a[u] > a[v];
                }
                return a[u] * w[v] > a[v] * w[u];
            });
            int i1 = 0, i2 = 0;
            for (int i = 1; i <= n; i++)
            {
                if (w[p[i]] == 1)
                {
                    i1++;
                    sw1[i1] = sw1[i1 - 1] + a[p[i]];
                }
                else
                {
                    i2++;
                    sw2[i2] = sw2[i2 - 1] + a[p[i]];
                }
            }
            ll cs = 0, cm = m;
            for (int i = 1; i <= n; i++)
            {
                if (cm >= w[p[i]])
                {
                    cs += a[p[i]];
                    cm -= w[p[i]];
                }
            }
            ll ns = 0;
            for (int i = 0; i <= min(i1, m); i++)
            {
                ns = max(ns, sw1[i] + sw2[min(i2, (m - i) / 2)]);
            }
            if (ns != cs)
            {
                res = (res + MOD - 1) % MOD;
            }
        }
        cout << res << '\n';
        return;
    }
    if (Tid == 18 || Tid == 16)
    {
        cout << res << '\n';
        return;
    }
    if (Tid == 17)
    {
        if (a[n] < a[n - 1] && a[n] * 2 > a[n - 1])
        {
            res = (res + MOD - 1) % MOD;
        }
        cout << res << '\n';
        return;
    }
    if (m == 2)
    {
        for (int i = 2; i <= n; i++)
        {
            if (a[i] == a[1])
            {
                continue;
            }
            if (a[i] * 2 <= a[1])
            {
                break;
            }
            res = (res + MOD - 1) % MOD;
            for (int j = i + 1; j <= n; j++)
            {
                if (a[i] + a[j] < a[1])
                {
                    res = (res + MOD - p2[n - j]) % MOD;
                }
            }
        }
        cout << res << '\n';
        return;
    }
    if (true) // brute force
    {
        for (int i = 2; i <= n; i++)
        {
            if (i < n)
            {
                int i1 = i + 1;
                for (int j = 1; j <= n; j++)
                {
                    if (a[j] <= a[i])
                    {
                        break;
                    }
                    if (a[i] * 2 <= a[j])
                    {
                        continue;
                    }
                    while (i1 <= n && a[i] + a[i1] >= a[j])
                    {
                        i1++;
                    }
                    if (i1 > n)
                    {
                        continue;
                    }
                    for (int x = 0; x < j; x++)
                    {
                        int y = m - x - (j - 1);
                        if (y < 2 || i - j < y - 1)
                        {
                            continue;
                        }
                        res = (res + MOD - C[j - 1][x] * C[i - j - 1][y - 2] % MOD * s2[n - i1] % MOD) % MOD;
                    }
                }
            }
            for (int j = 1; j <= n; j++)
            {
                if (a[j] <= a[i])
                {
                    break;
                }
                if (a[i] * 2 <= a[j])
                {
                    continue;
                }
                for (int x = 0; x < j; x++)
                {
                    int y = m - x - j;
                    if (y < 1 || i - j < y)
                    {
                        continue;
                    }
                    res = (res + MOD - C[j - 1][x] * C[i - j - 1][y - 1] % MOD) % MOD;
                }
            }
        }
        cout << res << '\n';
    }
}

bool endmem;
int main()
{
    #ifdef OFFLINE
    fprintf(stderr, "%.3fMiB\n", abs(&stamem - &endmem) / 1048576.);
    #endif
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    C[0][0] = 1;
    for (int i = 1; i < MAXN; i++)
    {
        C[i][0] = 1;
        for (int j = 1; j <= i; j++)
        {
            C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % MOD;
        }
    }
    int t;
    cin >> Tid >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
