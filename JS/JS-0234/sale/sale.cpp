#include <bits/stdc++.h>
using namespace std;
class Input
{
public:
    const Input &operator>>(string &x) const
    {
        x.clear();
        int ch;
        while (ch = getchar(), !feof(stdin) && isspace(ch))
            ;
        while (!feof(stdin) && !isspace(ch))
        {
            x.push_back(ch);
            ch = getchar();
        }
        return *this;
    }
    const Input &operator>>(char &x) const
    {
        int ch;
        while (ch = getchar(), !feof(stdin) && isspace(ch))
            ;
        x = ch;
        return *this;
    }
    template <typename T>
    const Input &operator>>(T &x) const
    {
        T f = 1;
        x = 0;
        int ch;
        while (ch = getchar(), !feof(stdin) && !isdigit(ch) && ch != '-')
            ;
        if (ch == '-')
            f = -f, ch = getchar();
        while (!feof(stdin) && isdigit(ch))
        {
            x = (x << 3) + (x << 1) + ch - 0x30;
            ch = getchar();
        }
        x *= f;
        return *this;
    }
};
Input read;
const int MAXN = 5007, MOD = 998244353;
int a[MAXN], b[MAXN][2];
int power2(int a)
{
    long long t = 2, ans = 1;
    while (a)
    {
        if (a & 1)
            ans = ans * t % MOD;
        t = t * t % MOD;
        a >>= 1;
    }
    return ans;
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t, n, m;
    read >> c >> t;
    while (t--)
    {
        read >> n >> m;
        for (int i = 1; i <= n; i++)
            read >> a[i];
        sort(a + 1, a + n + 1);
        reverse(a + 1, a + n + 1);
        int cnt1 = 0, cnt2 = 0, ans = 0;
        for (int k = 0; k < (1 << n); k++)
        {
            cnt1 = 0, cnt2 = 0;
            for (int i = 1; i <= n; i++)
            {
                if ((k >> (i - 1)) & 1)
                {
                    cnt2++;
                    b[cnt2][1] = a[i];
                }
                else
                {
                    cnt1++;
                    b[cnt1][0] = a[i];
                }
            }
            int p1 = 1, p2 = 1, flg = false;
            for (int i = 1; i <= m; i++)
            {
                if (p1 > cnt1)
                    if (i < m)
                        p2++, i++;
                    else
                    {
                        flg = true;
                        break;
                    }
                else if (p2 > cnt1)
                    p1++;
                else if (b[p1][0] * 2 > b[p2][1] || i == m)
                    p1++;
                else
                    p2++, i++;
            }
            if (p2 <= cnt2)
            {
                if ((flg && p1 >= 2 && b[p1 - 1][0] < b[p2][1]) || (p1 >= 3 && b[p1 - 1][0] + b[p1 - 2][0] < b[p2][1]))
                {
                    // ans++;
                    continue;
                }
            }
            ans++;
        }
        printf("%d\n", ans);
    }
    return 0;
}