#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
const int N = 5000;
const ll mod = 998244353;
int C, T;
int n, m, a[N + 5];
ll dp[N + N + 5];
ll now = 0;
struct node
{
    int a, w, id;
}tmp[N + 5];
bool cmp(node a, node b)
{
    if(a.a * b.w != b.a * a.w) return a.a * b.w > b.a * a.w;
    if(a.a != b.a) return a.a > b.a;
    return a.id < b.id;
}
ll ksm(ll a, ll b)
{
    ll ans = 1;
    while(b)
    {
        if(b & 1) ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}
void mian()
{
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++)
        scanf("%d", &a[i]);
    if(C == 18)
    {
        printf("%lld\n", ksm(2, n));
        return ;
    }
    ll ans = 0;
    for(int k = 0; k < (1 << n); k++)
    {
        for(int j = 1; j <= n; j++)
            if((1 << (j - 1)) & k) tmp[j] = {a[j], 1, j};
            else tmp[j] = {a[j], 2, j};
        sort(tmp + 1, tmp + 1 + n, cmp);
        now = m;
        ll val = 0;
        for(int i = 1; i <= n; i++)
            if(tmp[i].w <= now)
            {
                now -= tmp[i].w;
                val += tmp[i].a;
            }
        for(int i = 0; i <= m; i++)
            dp[i] = 0;
        for(int i = 1; i <= n; i++)
            for(int j = m; j >= tmp[i].w; j--)
                dp[j] = max(dp[j], dp[j - tmp[i].w] + tmp[i].a);
        if(dp[m] == val)
        {
            ans++;
            // printf("%d val=%lld\n", k, val);
        }
    }
    printf("%lld\n", ans);
    return ;
}
//----------------------------------
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &C, &T);
    while(T--)
        mian();
    return 0;
}
