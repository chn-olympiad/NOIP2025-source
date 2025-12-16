#include <cstdio>
#include <algorithm>
#define project int
#define sekai main
#define pjsk 50005
#define ll long long
#define ull unsigned long long
using namespace std;
ll a[pjsk], sum[pjsk];
project sekai()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++)
    {
        scanf("%lld", &a[i]);
        sum[i] = sum[i - 1] + a[i];
    }
    int q;
    scanf("%d", &q);
    while(q--)
    {
        int L, R;
        scanf("%d %d", &L, &R);
        ll ans = 0;
        for(int i = 1; i <= n; i++)
        {
            ll k = -0x3f3f3f3f3f3f3f3f;
            for(int len = L; len <= R; len++)
            {
                for(int l = max(1, i - len + 1); l + len - 1 <= min(n, i + len - 1); l++)
                {   
                    int r = l + len - 1;
                    k = max<ll>(k, sum[r] - sum[l - 1]);
                }   
            }
            k *= i;
            ans ^= k;
        }
        printf("%llu\n", ans);
    }
    return 0;
}