#include <bits/stdc++.h>
using namespace std;

int a[50010], LOG2[50010];
long long b[50010], c[50010][20], ans[50010];

int getmax(int l, int r)
{
    int len = LOG2[r - l + 1];
    return max(c[l][len], c[r - (1 << len) + 1][len]);
}

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    for (int i = 2; i <= 50000; i++)
    {
        LOG2[i] = LOG2[i >> 1] + 1;
    }
    int n, q;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &a[i]);
        b[i] = b[i - 1] + a[i];
    }
    scanf("%d", &q);
    while (q--)
    {
        int l, r;
        scanf("%d%d", &l, &r);
        if (l == r)
        {
            for (int i = l; i <= n; i++)
            {
                c[i][0] = b[i] - b[i - l];
            }
            for (int i = 1; (1 << i) <= n; i++)
            {
                for (int j = l; j + (1 << i) - 1 <= n; j++)
                {
                    c[j][i] = max(c[j][i - 1], c[j + (1 << i - 1)][i - 1]);
                }
            }
            unsigned long long ret = 0;
            for (int i = 1; i <= n; i++)
            {
                ans[i] = getmax(max(i, l), min(i + l - 1, n));
                ret ^= (unsigned long long)ans[i] * i;
            }
            cout << ret << endl;
        }
    }
    return 0;
}


