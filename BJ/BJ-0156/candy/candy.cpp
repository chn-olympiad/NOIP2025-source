#include <bits/stdc++.h>
using namespace std;
int n, m, flag = 1;
int v[100100][5];
int dp[100000000];
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> v[i][1] >> v[i][0];
    for (int i = 1; i <= n; i++)
    {
        if (v[i][1] != v[i][0])
        {
            flag = 0;
            break;
        }
    }
    if (flag == 1)
    {
        int minn = INT_MAX;
        for (int i = 1; i <= n; i++) minn = min(minn, v[i][1]);
        cout << m / minn << endl;
        return 0;
    }
    for (int i = 1; i <= n; i++)
    {
        int k = 1;
        for (int j = 1; j <= m; j++)
        {
            if (k % 2 * v[i][1] + k / 2 * (v[i][1] + v[i][0]) <= j)
            {
                for (int z = 1; z <= k; z++) dp[j] = max(dp[j], dp[j - (z % 2 * v[i][1] + z / 2 * (v[i][1] + v[i][0]))] + z);
                k++;
            }
            else dp[j] = max(dp[j - 1], dp[j]);
        }
    }
    cout << dp[m] << endl;
    return 0;
}
