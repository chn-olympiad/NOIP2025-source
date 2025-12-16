#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, q, a[50005], sum[50005], L, R;
signed main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%lld", &n);
    for(int i = 1; i <= n; i++)
        scanf("%lld", a + i), sum[i] = sum[i - 1] + a[i];
    scanf("%lld", &q);
    while(q--)
    {
        scanf("%lld%lld", &L, &R);
        unsigned long long ans = 0;
        for(int i = 1; i <= n; i++)
        {
            int t = -0x3f3f3f3f3f3f3f3f;
            for(int l = max(1LL, i - R + 1); l <= i; l++)
                for(int r = max(i, L + l - 1); r - l + 1 <= R; r++)
                    t = max(t, sum[r] - sum[l - 1]);
            ans ^= ((unsigned long long)t * i);
        }
        printf("%llu\n", ans);
    }
    return 0;
}
