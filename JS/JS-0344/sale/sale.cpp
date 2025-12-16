#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 5;
const ll P = 998244353;
#define F(i, l, r) for (int i = (l); i <= (r); i++)
#define DF(i, l, r) for (int i = (l); i >= (r); i--)
#define FE(i, l, r, c) for (int i = (l); i <= (r); i += c)
#define DFE(i, l, r, c) for (int i = (l); i >= (r); i -= c)
#define ED(i, u, E) for (int i = E.hea[u]; i; i = E.nex[i])
#define first fi
#define second se
#define ALL(a, l, r) a + (l), a + 1 + (r)
#define All(a) a.begin(), a.end()
#define lowbit(x) ((x) & -(x))
ll n, m;
struct node
{
    ll a, w, now; //now=a/w*2
    int id;
} t[N], t2[N];
ll qpow(ll a, ll b)
{
    a %= P;
    ll ans = 1;
    for (; b; b >>= 1, a = a * a % P)
        b & 1 ? ans = ans * a % P : 0;
    return ans;
}
void solve()
{
    scanf("%lld%lld", &n, &m);
    bool A = 1;
    F(i, 1, n)
    {
        scanf("%lld", &t[i].a);
        t[i].id = i;
    }
    F(i, 1, n - 1)
    {
        if (t[i].a != t[i + 1].a)
        {
            A = 0;
            break;
        }
    }
    if (A)
    {
        printf("%lld\n", qpow(2, n));
        return;
    }
    F(i, 1, n)
    {
        t2[i] = t[i];
    }
    ll ans = 0;
    ll X = (1 << n) - 1;
    F(msk, 0, X)
    {
        F(i, 1, n)
        {
            t[i] = t2[i];
        }
        F(i, 1, n)
        {
            if ((msk >> i - 1) & 1)
                t[i].w = 2;
            else
                t[i].w = 1;
            t[i].now = t[i].a * 2 / t[i].w;
        }
        ll MX1 = 0, MX2 = 0;
        ll tmp = m, sum = 0;
        F(msk2, 0, X)
        {
            tmp = m, sum = 0;
            F(i, 1, n)
            {
                if ((msk2 >> i - 1) & 1)
                {
                    tmp -= t[i].w, sum += t[i].a;
                }
            }
            if (tmp >= 0)
                MX2 = max(MX2, sum);
        }
        // DF(i, n, 1)
        // {
        //     printf("%lld ", t[i].w);
        // }
        // printf("%lld ", MX2);
        sort(ALL(t, 1, n), [&](node a, node b)
             {
                 if (a.now != b.now)
                     return a.now > b.now;
                 if (a.a != b.a)
                     return a.a > b.a;
                 return a.id < b.id;
             });
        tmp = m, sum = 0;
        F(i, 1, n)
        {
            if (tmp >= t[i].w)
                tmp -= t[i].w, sum += t[i].a;
        }
        MX1 = sum;
        ans += MX1 == MX2;
    }
    printf("%lld\n", ans);
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    while (T--)
        solve();
    return 0;
}
