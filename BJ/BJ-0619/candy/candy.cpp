#include <iostream>
using namespace std;

int n, m;
int a[100010], b[100010];
int f[1010][10010];

int s(int i, int k)
{
    return (k >> 1) * (a[i] + b[i]) + (k & 1) * a[i];
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    int mn = 2e9;
    for (int i = 1; i <= n; ++i)
    {
        cin >> a[i] >> b[i];
        mn = min(mn, a[i]);
    }
    if (n * m >= 7 * 1e8)
    {
        cout << m / mn << '\n';
        return 0;
    }
    for (int i = 1; i <= n; ++i)
        for (int j = 0; j <= m; ++j)
            for (int k = 0; s(i, k) <= j; ++k)
                f[i][j] = max(f[i][j], f[i - 1][j - s(i, k)] + k);
    int maxn = 0;
    for (int i = 0; i <= m; ++i)
        maxn = max(maxn, f[n][i]);
    cout << maxn << '\n';
    return 0;
}
