#include <bits/stdc++.h>
using namespace std;

int a[100005];
int f[1005][1005];

int main()
{
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= 2; j++)
            {
                if (m - j > 0)
                {
                    f[i][j] = max(f[i - 1][j], f[i - 1][j] + a[i]);
                    m -= j;
                }
            }
        }
        cout << f[n][m] << endl;
    }
    return 0;
}
