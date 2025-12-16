#include <iostream>
#include <algorithm>

using namespace std;

#define MAXN 100005
#define int long long

int n, m;
int x[MAXN], y[MAXN], c = 1e10;

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    cin >> n >> m;
    for(int i = 1; i <= n; i ++)
    {
        cin >> x[i] >> y[i];
        c = min(c, x[i] + y[i]);
    }

    sort(x + 1, x + 1 + n);
    int s = 0, ans = m / c * 2;
    for(int i = 1; i <= n; i ++)
    {
        s += x[i];
        int k = m - s;
        int r = k / c * 2;
        ans = max(ans, r + i);
    }
    cout << ans << endl;

    return 0;
}
