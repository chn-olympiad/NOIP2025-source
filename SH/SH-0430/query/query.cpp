#include<cstdio>
#include<algorithm>
using namespace std;

const __int128_t MOD = __int128_t(1) << 64;
const int XR = 3010 , NR = 3010 , LR = 20;

int n , a[50010] , logs[50010];
long long s[50010] , st[XR][NR][LR];
unsigned long long answers[50010];

void initst()
{
    logs[0] = -1;
    for (int x = 1; x <= n; x++)
    {
        logs[x] = logs[x / 2] + 1;
        for (int k = 1; (1 << k) <= n; k++)
        {
            for (int i = 1; i + (1 << k) - 1 <= n; i++)
            {
                st[x][i][k] = max(st[x][i - 1][k - 1] , st[x][i + (1 << k - 1)][k - 1]);
            }
        }
    }
}

long long query(int x , int l , int r)
{
    int k = logs[r - l + 1];
    return max(st[x][l][k] , st[x][r - (1 << k) + 1][k]);
}

unsigned long long getans(int len)
{
    if (answers[len]) return answers[len];
    unsigned long long ans = 0;
    for (int i = 1; i <= n; i++)
    {
        long long maxn = 0;
        for (int k = 1; k <= len; k++)
        {
            maxn = max(maxn , query(k , i - k + 1 , i));
        }
        ans ^= i * ((__int128_t(maxn)  % MOD) + MOD) % MOD;
    }
    return answers[len] = ans;
}

int main()
{
    freopen("query.in" , "r" , stdin);
    freopen("query.out" , "w" , stdout);
    scanf("%d" , &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d" , &a[i]);
        s[i] = s[i - 1] + a[i];
    }
    for (int k = 1; k <= n; k++)
    {
        for (int i = 1; i + k - 1 <= n; i++)
        {
            st[k][i][0] = s[i + k - 1] - s[i - 1];
        }
    }
    initst();
    int q;
    scanf("%d" , &q);
    while (q--)
    {
        int l , r;
        scanf("%d%d" , &l , &r);
        int len = r - l + 1;
        printf("%llu\n" , getans(len));
    }
    return 0;
}
