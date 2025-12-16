#include <iostream>
#define ll long long
using namespace std;
const int N = 5005;
const int P = 998244353;
int C, T, n, m;
ll ans, a[N];
bool check(ll a[])
{
    for (int i = 1; i < n; i++)
        if (a[i] != a[i + 1])
            return false;
    return true;
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> C >> T;
    while(T--)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        if (check(a))
        {
            ans = 1;
            for (int i = 1; i <= n; i++)
                ans = ans * 2 % P;
            cout << ans << '\n';
        }
        else
        {
            cout << (a[1] * a[2] % P + a[1]) % P << '\n';
        }
    }
    return 0;
}
