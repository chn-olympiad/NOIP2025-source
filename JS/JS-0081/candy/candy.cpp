#include <iostream>
#include <algorithm>

using namespace std;
using ll = long long;

const int N = 1e5, INF = 2e9;
int x[N + 5], y[N + 5];

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n, s = INF;
    ll m, sum = 0, ans = 0;

    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> x[i] >> y[i];
        s = min(s, x[i] + y[i]);
    }

    sort(x + 1, x + n + 1);
    for (int i = 0; i <= n; i++)
    {
        sum += x[i];
        if (sum > m)
            break;
        ans = max(ans, (m - sum) / s * 2 + i);
    }

    cout << ans << "\n";

    return 0;
}
