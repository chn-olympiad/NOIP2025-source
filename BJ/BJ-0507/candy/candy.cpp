

#include <iostream>
#include <algorithm>

#define int long long

using namespace std;

const int MAXI = 1e5 + 9;
int n, m;
int x[MAXI], y;
int miniCost = 1e18;

signed main () {

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y;
        miniCost = min(miniCost, x[i] + y);
    }
    sort(x, x + n + 1);

    int ans = m / miniCost * 2;
    for (int i = 1; i <= n; i++) {
        m -= x[i];
        if (m < 0) break;
        ans = max(ans, m / miniCost * 2 + i);
    }

    cout << ans <<'\n';

    return 0;
}
