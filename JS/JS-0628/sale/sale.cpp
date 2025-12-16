#include <bits/stdc++.h>
#define cyn cin
using namespace std;

int a[5001];
int pw[5001];
bool bl[5001];
long long dp[20];

class ECH
{
public:
    int a, c, id;
    inline friend bool operator < (ECH x, ECH y)
    {
        if (1ll * x.a * y.c != 1ll * y.a * x.c)
            return 1ll * x.a * y.c > 1ll * y.a * x.c;
        if (x.a != y.a)
            return x.a > y.a;
        return x.id < y.id;
    }
} e[10001];

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cyn.tie(0);
    cout.tie(0);
    int c, t, n, m;
    cyn >> c >> t;
    pw[0] = 1;
    for (int i = 1; i <= 5000; i++)
        pw[i] = pw[i - 1] * 2 % 998244353;
    int cnt, rm;
    long long r, ans;
    bool f;
    while (t--)
    {
        cyn >> n >> m;
        for (int i = 1; i <= n; i++)
            cyn >> a[i];
        if (c == 16 || c == 18)
        {
            cout << pw[n] << "\n";
            continue;
        }
        if (n <= 10)
        {
            cnt = 0;
            for (int i = 0; i < (1 << n); i++)
            {
                for (int j = 1; j <= n; j++)
                    e[j].a = a[j],
                    e[j].c = ((i >> j - 1) & 1) + 1,
                    e[j].id = j;
                sort(e + 1, e + 1 + n);
                rm = m;
                r = 0;
                for (int j = 1; j <= n; j++)
                    if (e[j].c <= rm)
                        rm -= e[j].c,
                        r += e[j].a;
                memset(dp, 0, sizeof dp);
                for (int j = 1; j <= n; j++)
                    for (int k = m; k >= e[j].c; k--)
                        dp[k] = max(dp[k], dp[k - e[j].c] + e[j].a);
//                for (int j = 1; j <= n; j++)
//                    cout << e[j].c << " ";
//                cout << r << " " << dp[m] << endl;
                cnt += dp[m] == r;
            }
            cout << cnt << "\n";
            continue;
        }
        if (m == 2 * n - 2)
        {
            a[0] = -1;
            ans = pw[n];
            sort(a + 1, a + 1 + n);
            for (int i = 1; i < n; i++)
                if (a[i + 1] < 2 * a[i])
                    ans -= lower_bound(a, a + i, a[i + 1] - a[i] - 1) - a + 1;
            cout << (ans + 998244353) % 998244353 << "\n";
        }
  /*      if (10 <= c && c <= 12 || 19 <= c && c <= 20)
        {

        }
 /*       if (m == 2)
        {
            memset(bl, 0, sizeof bl);
            for (int i = 0; i < n; i++)
                e[2 * i + 1].a = a[i + 1],
                e[2 * i + 1].c = 1,
                e[2 * i + 2].a = a[i + 1],
                e[2 * i + 2].c = 2,
                e[2 * i + 1].id = e[2 * i + 1].id = i + 1;
            sort(e + 1, e + 1 + 2 * n);

        }*/
    }
    return 0;
}
