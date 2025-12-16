#include <iostream>
#include <algorithm>
using namespace std;
const int N = 100005;
typedef long long LL;
LL x[N], y[N], n, m, mn;
void work()
{
    cin >> n >> m;
    mn = 1e18;
    for (int i=1;i<=n;i++)
        cin >> x[i] >> y[i], mn = min(mn, x[i] + y[i]);
    sort(x + 1, x + n + 1);
    LL ans = m / mn * 2, sum = 0;
    for (int i=1;i<=n;i++)
    {
        sum += x[i];
        ans = max(ans, i + (m - sum) / mn * 2);
    }
    cout << ans;
}
int main()
{
    freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int _T = 1;
    //cin >> _T;
    while (_T--)
        work();
    return 0;
}