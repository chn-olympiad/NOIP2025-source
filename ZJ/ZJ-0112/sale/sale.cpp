#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 5005;
const ll Mod = 998244353;

inline ll qpow(ll x, int y)
{
    ll res = 1;
    for(; y; y >>= 1, x = x * x % Mod) if(y & 1) res = res * x % Mod;
    return res;
}

ll A[MAXN], ia[MAXN];
inline void init()
{
    A[0] = 1;
    for(ll i = 1; i <= MAXN-2; i++) A[i] = A[i-1] * i % Mod;
    ia[MAXN-2] = qpow(A[MAXN-2], Mod-2);
    for(ll i = MAXN-3; i >= 0; i--) ia[i] = ia[i+1] * (i+1) % Mod;
}

inline ll C(int n, int m)
{
    return A[n] * ia[m] % Mod * ia[n-m] % Mod;
}

int n, m;
int a[MAXN];
struct Node
{
    int v, id;
    bool operator<(const Node &_) const
    {
        if(v == _.v) return id < _.id;
        return v < _.v;
    }
}id[MAXN];

inline void solveB()
{
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++) { scanf("%d", &a[i]); }
    sort(a + 1, a + n + 1);
    ll ans = 0;
    for(ll i = (m & 1); i <= m && i <= n; i+=2)
    {
        ans = (ans + C(n, i)) % Mod;
    }
    ans += min((m+1)/2, (n+1)/2);
    ans %= Mod;
    for(ll i = m+1; i <= n; i++)
    {
        ans = (ans + C(n, i)) % Mod;
    }
    printf("%lld\n", ans);
}

inline void solveA()
{
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++) { scanf("%d", &a[i]); }
    printf("%lld\n", qpow(2, n));
}

inline void solveC()
{
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++) { scanf("%d", &a[i]); id[i] = Node{a[i], i}; }
    sort(id + 1, id + n + 1);
    sort(a + 1, a + n + 1);
    if(a[n]/2 > a[n-1])
    {
        printf("%lld\n", qpow(2, n));
        return;
    }
    ll ans = qpow(2, n);
    ans -= n-1; // 1 1
    for(int i = 1; i < n; i++)
    {
        if(a[i] * 2 < a[n]) ans++;
        else if(a[i] * 2 == a[n] && id[i].id <= id[n].id) ans++;
    }
    for(int i = n-1, j = 1; i >= 1 && i > j && a[i]*2 > a[n]; i--)
    {
        for(; a[i] + a[j] < a[n]; ) j++;
        ans -= qpow(2, j-1)-1;
        ans = (ans + Mod) % Mod;
    }
    printf("%lld\n", ans);
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    init();
    int c, t;
    scanf("%d%d", &c, &t);
    if((10 <= c && c <= 12) || (19 <= c && c <= 20))
    {
        for(; t--; ) solveB();
        return 0;
    }
    if(c == 18)
    {
        for(; t--; ) solveA();
        return 0;
    }
    if(7 <= c && c <= 9)
    {
        for(; t--; ) solveC();
        return 0;
    }
    for(; t--; ) solveB();

    return 0;
}
/*
7 1
20 2
387898093 303207301 237306836 387898093 227471226 303207301 203967393 236808433 208224038 260175360 345421416 224573309 308942665 208224038 394396245 85246056 449146618 376245231 225408014 19247188

*/