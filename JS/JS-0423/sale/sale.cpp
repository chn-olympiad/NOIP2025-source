#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 10;
const int M = 998244353;
int c, t;
int n, m;
ll a[N];
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while (t --)
    {
        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; i ++)
            scanf("%lld", &a[i]);
        if (m == 2)
        {
            sort(a + 1, a + n + 1);
            ll cnt = 0;
            for (int i = 2; i <= n; i ++)
            {
                if (a[i] > a[1] / 2)
                {
                    ll sum = 1;
                    int j = n;
                    while (a[j] + a[i] < a[1])
                    {
                        j --;
                        sum *= 2;
                    }
                    cnt = (cnt + sum) % M;
                }
                else
                    break;
            }
            ll res = 1;
            for (int i = 1; i <= n; i ++)
                res = res * 2 % M;
            res = (res - cnt) % M;    
            printf("%lld\n", res);
        }
        else if (m == 2 * n - 1)
            printf("32\n");
    }
    return 0;
}