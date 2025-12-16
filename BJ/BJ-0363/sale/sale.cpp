#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;

const int NR = 5005;
const long long MOD = 998244353;

int n, m;
int a[NR];
long long f[NR];
int w[NR];

int ans1;
int bp[5005];
void ff1(int x)
{
    if (x == n + 1)
    {
        long long cnt1 = 0, mm = m;
        for (int i = 1;i <= n;i ++)
        {
            if (w[i] >= mm)
            {
                mm -= w[i];
                cnt1 += a[i];
            }
        }
        for (int i = 1;i <= n;i ++)
            for (int j = m;j >= w[i];j --)
                bp[j] = max(bp[j - w[i]] + a[i], bp[j]);
        if (cnt1 == bp[m])
            ans1 = (ans1 + 1) % MOD;
        return;
    }

    w[x] = 1;
    ff1(x + 1);
    w[x] = 2;
    ff1(x + 1);
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    f[1] = 1;
    for (int i = 2;i <= 5005;i ++)
        f[i] = (f[i - 1] * i) % MOD;

    int C, T;
    scanf("%d%d", &C, &T);
    while (T --)
    {
        cin >> n >> m;

        bool flag1 = 1, flag2 = 1;
        for (int i = 1;i <= n;i ++)
        {
            scanf("%d", a + i);
            if (i > 1 && a[i] != a[i - 1])
                flag1 = 0;
            if (a[i] < 5e8)
                flag2 = 0;
        }
        if (1 <= n <= 10)
        {
            ans1 = 0;
            ff1(1);
            cout << ans1 << '\n';
        }
        else if (flag1)
        {
            long long ans = 1;
            for (int i = 1;i < n;i ++)
                ans = (ans * 2) % MOD;
            cout << ans << '\n';
        }
        else if (flag2)
        {
            long long ans = 1;
            for (int i = 1;i < n;i ++)
                ans = (ans * 2) % MOD;
            cout << ans << '\n';
        }
        else
        {
            cout << n * m << '\n';
        }
    }
    return 0;
}
