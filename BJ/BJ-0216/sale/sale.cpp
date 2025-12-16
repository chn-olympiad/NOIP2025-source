#include<bits/stdc++.h>

using namespace std;
long long c, t;
const long long N = 5e4 + 10;
long long a[N];
long long n, m;
struct Node{
    double val;
    long long yuan;
    long long id;
    long long cost;
}b[N];
bool cmp(Node a, Node b)
{
    if(a.val != b.val) return a.val > b.val;
    if(a.yuan != b.yuan) return a.yuan > b.yuan;
    else return a.id < b.id;
}
bool cmp1(Node a, Node b)
{
    return a.yuan > b.yuan;
}
long long dp[N];
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%lld%lld", &c, &t);
    while(t -- )
    {
        long long tot = 0, maxn = 0;
        scanf("%lld%lld", &n, &m);
        for(int i = 1; i <= n; i ++ )
        {
            scanf("%lld", &a[i]);
        }
        for(int i = 0; i < (1 << n); i ++ )
        {
            long long ans = 0;
            long long mm = m;
            for(int j = 0; j < n; j ++ )
            {
                if(i & (1 << j))
                {
                    b[j + 1] = {(double)a[1 + j] / 2.0, a[1 + j], j + 1, 2};
                }else
                {
                    b[j + 1] = {a[j + 1], a[1 + j], j + 1, 1};
                }
            }
            sort(b + 1, b + n + 1, cmp);
            for(int j = 1; j <= n; j ++ )
            {
                if(mm >= b[j].cost)
                {
                    mm -= b[j].cost;
                    ans += b[j].yuan;
                }
            }
            memset(dp, 0, sizeof dp);
            long long res = 0;
            for(int j = 1; j <= n; j ++ )
            {
                for(int k = m; k >= 0; k -- )
                {
                    if(k >= b[j].cost) dp[k] = max(dp[k], dp[k - b[j].cost] + b[j].yuan);
                }
            }
            if(ans >= dp[m])
            {
                tot ++ ;
            }
        }
        printf("%lld\n", tot);
    }
}
