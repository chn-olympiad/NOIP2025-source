#include <cstdio>
#include <iostream>
#define MOD 998244353
using namespace std;

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int t, n, m;
    long long ans;
    cin >> m >> t;
    while (t--)
    {
        cin >> n >> m;
        ans = 1;
        for (int i = 1; i <= n; ++i)
            ans = ans * i % MOD, cin >> m;
        cout << ans << '\n';
    }
    return 0;
}
