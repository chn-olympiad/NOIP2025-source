#include    <iostream>
#define     int     long long
using namespace std;
constexpr int maxn = 1e5+4;
constexpr int maxm = 1e4+4;

int n, m;
int x[maxn];
int y[maxn];
int dp[maxm];

signed main (void)
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> x[i] >> y[i];
    for (int i = 1; i <= n; i++)
    {
        for (int j = m; j >= x[i]; j--)
            dp[j] = max (dp[j], dp[j - x[i]] + 1);
        for (int j = x[i] + y[i]; j <= m; j++)
            dp[j] = max (dp[j], dp[j - x[i] - y[i]] + 2);
    }
    for (int i = 0; i <= m; i++)
        cout << i << ' ' << dp[i] << endl;
    cout << dp[m] << endl;
    return 0;
}
