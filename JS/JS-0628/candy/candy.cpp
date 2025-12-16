#include <bits/stdc++.h>
#define cyn cin
using namespace std;

int a[100001];

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cyn.tie(0);
    cout.tie(0);
    int n, mn = INT_MAX, b;
    long long m;
    cyn >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cyn >> a[i] >> b;
        if (a[i] + b <= mn)
            mn = a[i] + b;
    }
    sort(a + 1, a + 1 + n);
    long long s = 0;
    long long ans = 0;
    for (int i = 0; i <= n; i++)
    {
        s += a[i];
        if (s > m)
            break;
        ans = max(ans, (m - s) / mn * 2 + i);
    }
    cout << ans << endl;
    return 0;
}
