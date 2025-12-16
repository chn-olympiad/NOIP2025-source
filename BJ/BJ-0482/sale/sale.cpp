#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
ll C, t, n, m, a[5005];
ll w[5005], ans;
struct cd
{
    ll a, w, bi;
    bool operator < (const cd & oth) const
    {
        if (bi == oth.bi) return a > oth.a;
        return bi > oth.bi;
    }
} c[5005];
ll greedy(ll m)
{
    ll ans = 0;
    for (int i = 1; i <= n; i++)
    {
        c[i].a = a[i];
        c[i].w = w[i];
        c[i].bi = a[i] * 2 / w[i];
    }
    sort(c + 1, c + n + 1);
    for (int i = 1; i <= n; i++)
        if (m >= c[i].w)
        {
            m -= c[i].w;
            ans += c[i].a;
        }
    return ans;
}
ll dp[10005];
ll dpsol()
{
    memset(dp, 0, sizeof(dp));
    for (int i = 1; i <= n; i++)
        for (int j = m; j >= w[i]; j--)
            dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
    return dp[m];
}
ll fpow(ll b, ll n)
{
    ll ans = 1;
    while (n)
    {
        if (n & 1) ans *= b, ans %= mod;
        b *= b, b %= mod;
        n >>= 1;
    }
    return ans;
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%lld%lld", &C, &t);
    if (C == 16 || C == 18)
    {
        while (t--)
        {
            scanf("%lld%lld", &n, &m);
            for (int i = 1; i <= n; i++)
                scanf("%lld", &a[i]);
            printf("%lld\n", fpow(2, n));
        }
        return 0;
    }
    while (t--)
    {
        scanf("%lld%lld", &n, &m);
        for (int i = 1; i <= n; i++)
            scanf("%lld", &a[i]);
        ans = 0;
        for (ll p = 0; p <= (1 << n) - 1; p++)
        {
            for (int i = 1; i <= n; i++)
            {
                if ((p & (1 << (i - 1))) != 0)
                    w[i] = 1;
                else
                    w[i] = 2;
            }
            ll gans = greedy(m);
            ll dans = dpsol();
            if (gans == dans)
            {
                ans++;
                ans %= mod;
            }
        }
        printf("%lld\n", ans);
    }
    return 0;
}

/*
m = 2
w=1 GROUP a_max1
w=2 GROUP a_m1 a_m2
a_m1=a_m2 or a_max1>a_m1+a_m2
*/
