#include <bits/stdc++.h>
using namespace std;

int money[500005];

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--)
    {
        int n, m;
        cin >> n >> m;
        int ans = 1;
        for(int i = 1; i <= n; i++)
        {
            cin >> money[i];
            ans *= 2;
        }
        cout << ans % 998244353;
    }
}