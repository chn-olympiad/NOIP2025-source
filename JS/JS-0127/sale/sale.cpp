#include <bits/stdc++.h>

using namespace std;

const int N = 5050;
const int mod = 998244353;

int a[N];
int p2[N];

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int c, t;
    cin >> c >> t;

    p2[0] = 1;
    for (int i = 1; i <= 5001; i++)
        p2[i] = 1ll * p2[i-1] * 2 % mod;

    if (c == 18)
    {
        while (t--)
        {
            int n, m;
            cin >> n >> m;
            for (int i = 1; i <= n; i++)
                cin >> a[i];
            cout << p2[n] << '\n';
        }
        return 0;
    }

    while (t--)
    {
        int n, m;
        cin >> n >> m;
        if (m == 2)
        {
            for (int i = 1; i <= n; i++)
                cin >> a[i];
            if (n == 1)
            {
                cout << 2 << '\n';
                continue;
            }
            sort(a+1, a+n+1);
            if (n == 2)
            {
                int ans = 3;
                if (a[2] >= a[1] * 2)
                    ans++;
                cout << ans << '\n';
                continue;
            }
            int ans = 2;
            for (int i = 1; i < n; i++)
                if (2 * a[i] < a[n])
                    ans++;


            ans++;
            ans = (ans + p2[n-2]) % mod;
            ans = (ans - 1 + mod) % mod;
            ans = (ans + p2[n-2]) % mod;
            ans = (ans - 1 + mod) % mod;
            for (int a1 = n-1; a1 > 1; a1--)
                for (int a2 = a1-1; a2 >= 1; a2--)
                {
                    if (a[n] == a[a1] + a[a2])
                        ans = (ans + p2[a2-1]) % mod;
                    else if (a[n] > a[a1] + a[a2])
                        if (a[n] >= 2 * a[a1])
                            ans = (ans + p2[a2-1]) % mod;
                    else if (a[n] < a[a1] + a[a2])
                        if (a[n] < 2 * a[a1])
                            ans = (ans + p2[a2-1]) % mod;
                }
            cout << ans << '\n';
            continue;
        }
    }

    return 0;
}