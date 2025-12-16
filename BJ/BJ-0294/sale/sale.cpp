#include <iostream>
#include <stdio.h>
#include <algorithm>
using namespace std;
#define int long long
const int MOD = 998244353;
int c, t;
int n, m;
int a[5005];
signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%lld%lld", &c, &t);

    while(t--)
    {
        scanf("%lld%lld", &n, &m);
        for(int i = 1; i <= n; i++)
        {
            scanf("%lld", &a[i]);
        }
        int ans = 1;
        for(int i = 1; i <= n; i++)
        {
            ans = (ans * 2) % MOD;
        }
        printf("%lld\n", ans);
    }
    return 0;
}
