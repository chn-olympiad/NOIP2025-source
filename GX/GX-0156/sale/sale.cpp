#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e4 + 5, M = 998244353;
int read()
{
    char c = getchar();
    int res = 0;
    while(c < '0' || c > '9') c = getchar();
    while(c >= '0' && c <= '9') res = res * 10 + c - '0', c = getchar();
    return res;
}
ll readll()
{
    char c = getchar();
    ll res = 0;
    while(c < '0' || c > '9') c = getchar();
    while(c >= '0' && c <= '9') res = res * 10 + c - '0', c = getchar();
    return res;
}
ll qpow(ll a, ll b)
{
    ll res = 1;
    while(b)
    {
        if(b & 1) res = res * a % M;
        a = a * a % M;
        b >>= 1;
    }
    return res;
}
ll inv(ll a) {return qpow(a, M - 2);}
ll divm(ll a, ll b) {return a * inv(b) % M;}
int c, T, n, m;
ll a[N], fact[N], ans;
ll C(ll m, ll n)
{
    if(m > n || m < 0) return 0;
    return divm(fact[n], fact[m] * fact[n - m] % M);
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    fact[0] = 1;
    fact[1] = 1;
    for(int x = 2; x < N; x++) fact[x] = fact[x - 1] * x % M;
    c = read(), T = read();
    while(T--)
    {
        n = read(), m = read();
        ans = 0;
        for(int x = 1; x <= n; x++) a[x] = readll();
        if(m == 1)
        {
            printf("%lld\n", qpow(2, n));
            continue;
        }
        sort(a + 1, a + 1 + n);
        for(int x = 1; x < n; x++)
        {
            int j = lower_bound(a + 1 + x, a + 1 + n, 2 * a[x]) - a - 1, j1 = lower_bound(a + 1 + x, a + 1 + n, 2 * a[x]) - a, k = x;
            //printf("x = %d, j = %d\n", x, j);
            for(int y = j; y >= x; y--)
            {
                //printf("y = %d, k = %d\n", y, k);
                while(k > 0 && a[k] + a[x] >= a[y]) --k;
                // if(k < 0) break;
                //printf("y = %d, k = %d\n", y, k);
                ll cnt = C((m - 2) - (n - y), (n - j) + (y - x - 1)) * qpow(2, k) % M;
                //printf("C(%d - %d, %d + %d) (%lld)  * %lld = %lld\n", m - 2, n - y, n - j, y - x - 1, C((m - 2) - (n - y), (n - j) + (y - x - 1)), qpow(2, k), cnt);
                ans += cnt;
            }
        }
        printf("%lld\n", ((qpow(2, n) - ans) % M + M) % M);
    }
    return 0;
}
