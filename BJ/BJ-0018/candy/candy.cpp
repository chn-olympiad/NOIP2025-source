#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int x[100005];

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0);

    int n; ll m; cin >> n >> m;
    int mn = 2e9 + 7;
    for (int i = 1; i <= n; i++)
    {
        int y; cin >> x[i] >> y;
        mn = min(mn, x[i] + y);
    }
    sort(x + 1, x + n + 1);

    ll ans = 0;
    for (int i = 0; i <= n; i++)
    {
        ans = max(ans, (m / mn) * 2 + i);
        m -= x[i + 1];
    }
    cout << ans;
    return 0;
}