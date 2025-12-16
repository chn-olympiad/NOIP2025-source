#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
using namespace std;

const int mod = 998244353;
int c, t;
int n, m;
ll ans;
vector<int> a;
void dfs(int k, int w)
{
    if (k > n)
    {
        return;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    cin >> c >> t;
    while (t--)
    {
        cin >> n >> m;
        a.clear();
        a.resize(n, 0);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        ans = 1;
        for (int i = 1; i <= n; i++)
        {
            ans = ans << 1 % mod;
        }
        cout << ans << '\n';
    }
    return 0;
}