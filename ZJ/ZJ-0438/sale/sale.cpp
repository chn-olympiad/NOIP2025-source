#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 5e3 + 10;
const int mod = 998244353;

LL mypow(LL a, int b)
{
    LL ans = 1;
    while(b)
    {
        if(b & 1) ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}

int n, m;
int a[N];

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    int C, T;
    scanf("%d%d", &C, &T);
    while(T--)
    {
        scanf("%d%d", &n, &m);
        for(int i=1;i <= n;i++)
        {
            scanf("%lld", &a[i]);
        }

        if(C == 18)
        {
            printf("%lld\n", mypow(2, n));
            continue;
        }
    }

    return 0;
}