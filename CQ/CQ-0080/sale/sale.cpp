#include <algorithm>
#include <cstdio>
constexpr int MaxN = 5e3 + 5;
constexpr long long Mod = 998'244'353;
int n, m;
int p[MaxN];
long long answer;
long long fact[MaxN];
long long ifact[MaxN];
long long fsp(long long x, long long y)
{
    long long r = 1;
    for (; y != 0;)
    {
        if (y & 1)
        {
            r = r * x % Mod;
        }
        x = x * x % Mod;
        y >>= 1;
    }
    return r;
}
long long inv(long long x)
{
    return fsp(x, Mod - 2);
}
long long A(long long n, long long m)
{
    return fact[n] * ifact[n - m] % Mod;
}
long long C(long long n, long long m)
{
    if (n < m)
    {
        return 0;
    }
    if (m == 0)
    {
        return 1;
    }
    return fact[n] * ifact[n - m] % Mod * ifact[m] % Mod;
}
void calc(int k)
{
    int one, two;
    one = n - k;
    two = k;
    int cm = m;
    int need = std::min(m, one);
    if (need < m)
    {
        need += (m - need) / 2;
    }
    int now, cur;
    now = n - need + 1;
    cur = 0;
    for (; now <= n + 1; now++)
    {
        int w = std::min(p[n - need + 1], now == n + 1 ? 0x3f3f3f3f : p[now] / 2);
        for (; p[cur + 1] <= w && cur + 1 <= n - need;)
        {
            cur++;
        }
        int a, b;
        a = ((n - need) - cur) + (now == n + 1 ? 0 : 1);
        b = std::min(now, n) - (n - need + 1);
        if (a > two || b > one)
        {
            continue;
        }
        answer += C(cur + (n - std::min(now, n)), two - a);
        answer %= Mod;
    }
}
int solve()
{
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &p[i]);
    }
    std::sort(p + 1, p + 1 + n);
    answer = 0;
    for (int i = 0; i <= n; i++)
    {
        calc(i);
    }
    printf("%lld\n", answer);
    return 0;
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    fact[0] = 1;
    ifact[0] = 1;
    for (int i = 1; i <= 5e3; i++)
    {
        fact[i] = fact[i - 1] * i % Mod;
        ifact[i] = inv(fact[i]);
    }
    int c, t;
    scanf("%d%d", &c, &t);
    for (int i = 1; i <= t; i++)
    {
        solve();
    }
    return 0;
}
