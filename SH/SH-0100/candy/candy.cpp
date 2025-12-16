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
const int maxn = 54*2008;
ll s [maxn];
int main (void)
{
    freopen ("candy.in", "r", stdin);
    freopen ("candy.out", "w", stdout);
    int n = readint (); ll c = readll ();
    int i; int mm = 2e9+7;
    for (i=1; i<=n; i++)
    {
        int x, y; x = readint (); y = readint ();
        s [i] = x; mm = min (mm, x+y);
    }
    sort (s+1, s+n+1);
    for (i=1; i<=n; i++) s [i] += s [i-1];
    ll l = 0, r = c;
    while (l < r)
    {
        ll m = (l+r+1) / 2;
        bool f = false;
        for (i=0; i<=n; i++)
        {
            if (i > m) break;
            ll j = m - i; j >>= 1;
            if (j * 2 + i != m) continue;
            if (s [i] > c) break;
            ll d = c - s [i];
            if (d / mm >= j) f = true;
        }
        if (f) l = m;
        else r = m-1;
    }
    printf ("%lld\n", l);
}
