#include <iostream>
#include <algorithm>

using namespace std;

const int N = 5000, P = 998'244'353;

int cs, n, m, ans, c[N + 5][N + 5], a[N + 5];

int qpow(int x, int y)
{
    int res = 1;
    while (y > 0)
    {
        if (y & 1)
            res = 1LL * res * x % P;
        x = 1LL * x * x % P;
        y >>= 1;
    }
    return res;
}

int f(int x)
{
    int l = 1, r = n, res = n;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (a[mid] <= x)
            r = mid - 1, res = mid;
        else
            l = mid + 1;
    }
    return res;
}

namespace sub1
{
    void solve()
    {
        int res = 0;
        for (int k = 1; k <= n; k++)
        {
            // int a = s[k].a, id = s[k].id;
            // int x = f2({2 * a, id}) - f1(s[k]) + 1, y = n - f1({2 * a, id}) + 1;
            // for (int i = 0; i <= x; i++)
            //     if (0 <= m - 2 - y - i && m - 2 - y - i <= y)
            //         (res += 1LL * c[x][i] * c[y][m - 2 - y - i] % P) %= P;
        }
        // for (int l = 1; l < n; l++)
        //     for (int r = l + 1; r <= n; r++)
        //     {
        //         int al = s[l].a, idl = s[l].id;
        //         int ar = s[r].a, idr = s[r].id;
        //         int z = f2({2 * al, idl}) - f1(max((S){2 * ar, idr}, s[l])) + 1;
        //         int x = n - ;
        //         for (int i = 0; i <= x; i++)
        //             if (0 <= m - 2 - y - i && m - 2 - y - i <= y)
        //                 (res += 1LL * c[x][i] * c[y][m - 2 - y - i] % P) %= P;
        //     }
        ans = (ans - res + P) % P;
    }
}

namespace sub2
{
    void solve()
    {
        int res = 0;
        for (int i = 2; i <= n && 2 * a[i] > a[1]; i++)
            res = (res + qpow(2, n - f(a[1] / 2) + 1)) % P;
        ans = ((ans + res) % P + P) % P;
    }
}

namespace sub3
{
    void solve()
    {
    }
}

namespace sub4
{
    void solve()
    {
        if (2 * a[n + 1] > a[n - 1])
            ans--;
    }
}

void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1, greater<int>());
    ans = qpow(2, n);
    if (m == 2)
        sub2::solve();
    if (cs == 16 || cs == 18)
        sub3::solve();
    if (cs == 17)
        sub4::solve();
    cout << ans << "\n";
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    c[0][0] = 1;
    for (int i = 1; i <= N; i++)
    {
        c[i][0] = 1;
        for (int j = 1; j <= N; j++)
            c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % P;
    }

    int t;
    cin >> cs >> t;
    while (t--)
        solve();

    return 0;
}
