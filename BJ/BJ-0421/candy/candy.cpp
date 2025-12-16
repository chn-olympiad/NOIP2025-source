#include <bits/stdc++.h>
# define int long long
using namespace std;
const int N = 1e5 + 7;
const int inf = 4e18;
int a[N], b[N], c[N];
void solve()
{
    int n, m;
    cin >> n >> m;
    int min_ = inf;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i] >> b[i];
        min_ = min(min_, a[i] + b[i]);
    }
    sort(a + 1, a + n + 1);
    int mx = 2 * (m / min_);
    for(int i = 1; i <= n; i++)
    {
        c[i] = c[i - 1] + a[i];
        mx = max(mx, i + 2 * ((m - c[i]) / min_));
    }
    cout << mx << endl;
}
signed main()
{
    ios::sync_with_stdio(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int T = 1;
    while(T--) solve();
    return 0;
}
