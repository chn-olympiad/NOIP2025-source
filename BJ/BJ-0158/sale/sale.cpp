#include <bits/stdc++.h>
using namespace std;
long long ans = 1;

long long a[100005];
long long main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    long long c, t;
    cin >> c >> t;

    while(t--)
    {
        long long n, m;
        cin >> n >> m;
        long long condA = 1;
        for (long long i = 1; i <= n; i++)
        {
            cin >> a[i];
            if (a[i] != a[1]) condA = 0;
        }

        if (condA)
        {
            for (int i = 1; i <= n; i++)
            {
                ans *= 2;
                ans %= 998244353;
            }
        }

        cout << ans << endl;
    }
    

    return 0;
}
