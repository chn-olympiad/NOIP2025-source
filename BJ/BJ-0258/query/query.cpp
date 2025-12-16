#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, q, a[50005], s[50005], res[33][50005];

signed main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &a[i]);
        s[i] = s[i - 1] + a[i];
    }
    scanf("%lld", &q);
    for (int x = 1; x <= 32; x++)
    {
        for (int i = 1; i <= n; i++)
        {
            res[x][i] = -0x3f3f3f3f3f3f3f3f;
            int l = max(1ll, i - x + 1);
            int r = l + x - 1;
            while (l <= i && r <= n)
            {
                res[x][i] = max(res[x][i], s[r] - s[l - 1]);
                l++;
                r++;
            }
        }
    }
    while (q--)
    {
        int l, r;
        scanf("%lld %lld", &l, &r);
        unsigned int ans = 0;
        for (int i = 1; i <= n; i++)
        {
            int cur = -0x3f3f3f3f3f3f3f3f;
            for (int j = l; j <= r; j++)
            {
                cur = max(cur, res[j][i]);
            }
            ans = ans ^ ((unsigned int)cur * (unsigned int)i);
        }
        printf("%llu\n", ans);
    }
    return 0;
}