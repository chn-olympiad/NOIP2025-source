#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll n, a[50005], q, L, R;
ll sum[50005];
int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &a[i]);
        sum[i] = sum[i - 1] + a[i];
    }
    scanf("%lld", &q);
    while (q--)
    {
        scanf("%lld%lld", &L, &R);
        ull ans = 0;
        for (int i = 1; i <= n; i++)
        {
            ll maxx = -9e18;
            for (int len = L; len <= R; len++)
                for (int l = max(1, i - len + 1); l <= i && l + len - 1 <= n; l++)
                {
                    int r = l + len - 1;
                    ll s = sum[r] - sum[l - 1];
                    maxx = max(maxx, s);
                }
            ull res = 1ull * i * maxx;
            ans ^= res;
        }
        printf("%llu\n", ans);
    }
    return 0;
}
