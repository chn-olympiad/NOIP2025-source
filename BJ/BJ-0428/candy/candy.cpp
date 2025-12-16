#include <iostream>

using namespace std;

typedef long long LL;

const int N = 1e5+5;
const int M = 1e5+5;

LL n, m;
LL a[N<<1], b[N];
LL dp[M]; //dp[i][j][0]表示前i个物品花了j元，第i个物品拿的个数为双数的情况
LL ans = 0;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //freopen("candy6.in","r",stdin);
    scanf("%lld%lld", &n, &m);
    for(int i = 1;i <= n;i++)
    {
        scanf("%lld%lld", &a[i], &b[i]);
        a[i+n] = a[i]+b[i];
    }
    for(int i = n+1;i <= (n<<1);i++)
    {
        for(int j = 1;j <= m;j++)
        {
            if(j < a[i]) continue;
            dp[j] = max(dp[j], dp[j-a[i]] + 2);
            ans = max(ans, dp[j]);
            //printf("dp[%d][%d]=%lld\n", i, j, dp[j]);
        }
    }

    for(int i = 1;i <= n;i++)
    {
        for(int j = m;j >= 1;j--)
        {
            if(j < a[i]) break;
            dp[j] = max(dp[j], dp[j-a[i]]+1);
            ans = max(ans, dp[j]);
            //printf("dp[%d][%d]=%lld\n", i, j, dp[j]);
        }
    }
    //puts("123132");
    printf("%lld\n", ans);
    return 0;
}
