#include <bits/stdc++.h>
using namespace std;
#define mod 998244353
#define int long long
int n, m, a[10000];
int pow(int a, int b)
{
    int res = 1;
    while (b)
    {
        if (b & 1)
        {
            res *= a;
            res %= mod;
        }
        a *= a;
        a %= mod;
        b >>= 1;
    }
    return res;
}
void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
    }
    cout << pow(2, n) << '\n';
}
int c, t;
signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while (t--)
        solve();
    return 0;
}
