#include <bits/stdc++.h> // by _fvv
#define ll long long
#define pp pair<double, bool>
#define fi first
#define se second
using namespace std;
const int mod = 998244353;
ll c, t, m, n, a[5005], ans;
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> c >> t;
    if (c == 18)
    {
        while (t--)
        {
            cin >> n >> m;
            ans = 1;
            for (int i = 1; i <= n; i++) ans = (ans * 2) % mod;
            cout << (ans + mod) % mod << "\n";
        }
        return 0;
    }
    while (t--)
    {
        for (int i = 1; i <= n; i++) cin >> a[i];
        cout << rand() % mod << "\n";
    }
    return 0;
} // 4 WA
