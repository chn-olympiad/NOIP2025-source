#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
using namespace std;

#define int long long

const int MAXN = 2e5;

int a[MAXN], b[MAXN];

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n, m;
    cin >> n >> m;
    int minsum = 1e18;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i] >> b[i];
        minsum = min(minsum, a[i] + b[i]);
    }
    int ans = 0;
    sort(a + 1, a + n + 1);
    for (int i = 0; i <= n; i++)
    {
        m -= a[i];
        if (m < 0)
            break;
        ans = max(ans, i + m / minsum * 2);
    }
    cout << ans;
}