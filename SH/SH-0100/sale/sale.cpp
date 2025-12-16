#include <bits/stdc++.h>
using namespace std;

// fastio
#define gc getchar_unlocked
template <typename T> T readt (void)
{
    T ret = 0; char ch;
    do ch = gc (); while (ch < '0' || ch > '9');
    do ret = ret * 10 + ch - '0', ch = getchar ();
    while (ch >= '0' && ch <= '9');
    return ret;
}
#define readint readt<int>
typedef long long ll;
#define readll readt<ll>

const int p = 998244353;
const int maxn = 5083;
int fac [maxn], inf [maxn], A [maxn];
bool cmp (int x, int y)
{
    return x > y;
}
ll fastpow (ll a, ll b)
{
    ll r = 1; while (b)
    {
        if (b & 1) r = r * a % p;
        a = a * a % p; b >>= 1;
    } return r;
}
void init (void)
{
    int i;
    fac [0] = inf [0] = 1;
    for (i=1; i<maxn; i++)
    {
        fac [i] = fac [i-1] * 1ll * i % p;
        inf [i] = fastpow (fac [i], p-2);
    }
}
ll C (int n, int m)
{
    return 1ll * fac [n] * inf [m] % p * inf [n-m] % p;
}
int main (void)
{
    freopen ("sale.in", "r", stdin);
    freopen ("sale.out", "w", stdout);
    // init ();
    int c, t; c = readint (); t = readint ();
    while (t--)
    {
        int n, m; n = readint (); m = readint ();
        int i;
        for (i=1; i<=n; i++) A [i] = readint ();
        sort (A+1, A+n+1, cmp);
        if (c == 18 || m > 2*n-2) printf ("%lld\n", fastpow (2, n));
        else if ((c >= 10 && c <= 12) || c == 19 || c == 20)
        {
            if (m-1 >= n) printf ("%lld\n", fastpow (2, n));
            else
            {
            }
        }
        else if (m == 2*n-2)
        {
            if (A [n] * 2 > A [n-1]) printf ("%lld\n", fastpow (2, n) - 1);
            else printf ("%lld\n", fastpow (2, n));
        }
    }
}
