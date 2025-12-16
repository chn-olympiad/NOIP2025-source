#include <cstdio>
#include <iostream>
#include <algorithm>
using namespace std;
const int mod = 998244353;
int c,t,n,m,a[5005];
long long power(long long x,int b)
{
    long long ret = 1;
    while (b > 0)
    {
        if (b % 2 == 1) ret = (ret * x) % mod;
        b /= 2;
        x = (x * x) % mod;
    }
    return ret;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> m;
        for (int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        if (m == 2 * n - 1)
        {
            cout << power(2,n) << endl;
            continue;
        }
        if (m == 2 * n - 2)
        {
            sort(a + 1,a + n + 1);
            if (a[1] * 2 <= a[2] || a[1] == a[2]) cout << power(2,n) << endl;
            else cout << (power(2,n) + mod - 1) % mod << endl;
            continue;
        }
        if (m == 2)
        {
            long long ans = power(2,n);
            sort(a + 1,a + n + 1);
            if (a[n - 1] * 2 <= a[n])
            {
                cout << ans << endl;
                continue;
            }
            else
            {
                ans = ans / 2 + 1;
                int id = 0;
                for (int i = 1;i < n;i++)
                {
                    if (a[i] * 2 > a[n])
                    {
                        id = i - 1;
                        break;
                    }
                }
                ans += power(2,id) + id;
                cout << ans << endl;
            }
        }
    }
    return 0;
}