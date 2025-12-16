#include <algorithm>
#include <climits>
#include <cstdio>
#include <iostream>
#define MAXN 100003
using namespace std;
using lli = long long;

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int n, mn = INT_MAX;
    lli m;
    static int a[MAXN];
    cin >> n >> m;
    for (int i = 1, x; i <= n; ++i)
        cin >> a[i] >> x, mn = min(mn, a[i] + x);
    sort(a + 1, a + n + 1);
    lli ans = 0;
    for (int i = 0; i <= n && m >= 0; m -= a[++i])
        ans = max(ans, i + ((m / mn) << 1));
    cout << ans;
    return 0;
}
