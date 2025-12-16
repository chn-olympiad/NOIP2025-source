#include<bits/stdc++.h>
using namespace std;
const int maxn = 10005;
const int maxm = 10005;
int n, m;
int a[maxn], b[maxn];
int f[maxn][maxm];
int fx[maxm];
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
    scanf("%d%d", &n, &m);
    bool is_a = 1;
    for (int i = 1; i <= n; i++)
        scanf("%d %d", &a[i], &b[i]);
    for (int i = 1; i <= n; i++)
        is_a &= (bool)(a[i] == b[i]);
    if (is_a)
    {
        for (int i = 1; i <= n; i++)
            for (int j = a[i]; j <= m; j++)
                fx[j] = max(fx[j], fx[j - a[i]] + 1);
        printf("%d", fx[m]);
        return 0;
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = a[i]; j <= m; j++)
        {
            for (int k = 1; k / 2 * (a[i] + b[i]) + (k % 2) * a[i] <= j; k++)
            {
                f[i][j] = max(f[i - 1][j], f[i - 1][j - (k / 2 * (a[i] + b[i]) + (k % 2) * a[i])] + k);
            }
        }
    }
    printf("%d", f[n][m]);
    return 0;
}
