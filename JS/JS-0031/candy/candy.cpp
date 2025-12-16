#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
constexpr int maxn = 100000 + 10;
i64 x[maxn], y[maxn];
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    i64 m;
    cin >> n >> m;
    i64 k = m + 1;
    for (int i=1;i<=n;++i) cin >> x[i] >> y[i], k = min(k, x[i] + y[i]);
    sort(x + 1, x + n + 1);
    i64 ans = m / k * 2;
    for (int i=1;i<=n;++i)
    {
        m -= x[i];
        if (m < 0) break;
        ans = max(ans, i + (m / k * 2));
    }
    cout << ans << '\n';
    return 0;
}