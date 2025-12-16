#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
const ll P = 1e9 + 7;
#define F(i, l, r) for (ll i = (l); i <= (r); i++)
#define DF(i, l, r) for (ll i = (l); i >= (r); i--)
#define FE(i, l, r, c) for (ll i = (l); i <= (r); i += c)
#define DFE(i, l, r, c) for (ll i = (l); i >= (r); i -= c)
#define ED(i, u, E) for (int i = E.hea[u]; i; i = E.nex[i])
#define first fi
#define second se
#define ALL(a, l, r) a + l, a + 1 + r
#define All(a) a.begin(), a.end()
#define lowbit(x) ((x) & -(x))
int n;
ll m;
struct node
{
    ll x, y;
    int id;
    ll now;
} a[N];
int now[N];
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    bool A = 1;
    F(i, 1, n)
    {
        scanf("%lld%lld", &a[i].x, &a[i].y);
        a[i].id = i;
        if (a[i].x != a[i].y)
            A = 0;
    }
    if (A)
    {
        sort(ALL(a, 1, n), [&](node a, node b)
             { return a.x < b.x; });
        ll cnt = 0;
        cnt = m / a[1].x;
        printf("%lld", cnt);
        return 0;
    }
    sort(ALL(a, 1, n), [&](node a, node b)
         {
             if (a.x + a.y != b.x + b.y)
                 return a.x + a.y < b.x + b.y;
             if (a.x != b.x)
                 return a.x < b.x;
         });
    if (a[1].x + a[1].y > m)
    {
        sort(ALL(a, 1, n), [&](node a, node b)
             { return a.x < b.x; });
        ll cnt = 0;
        F(i, 1, n)
        {
            m -= a[i].x;
            if (m < 0)
                break;
            cnt++;
        }
        printf("%lld", cnt);
        return 0;
    }
    ll tmp = a[1].x + a[1].y;
    sort(ALL(a, 1, n), [&](node a, node b)
         { return a.x < b.x; });
    F(i, 1, n)
    {
        if (a[i].x >= tmp)
        {
            n = i - 1;
            break;
        }
        if (a[i].x + a[i + 1].x >= tmp)
        {
            n = i;
            break;
        }
    }
    // F(i, 1, n)
    // {
    //     printf("%lld %lld\n", a[i].x, a[i].y);
    // }
    ll ans = 0;
    ll MX = m / tmp;
    // DF(i, MX, 0)
    // {
    //     ll now = m - i * tmp;
    //     ll cnt = i * 2;
    //     F(i, 1, n)
    //     {
    //         now -= a[i].x;
    //         if (now < 0)
    //             break;
    //         cnt++;
    //     }
    //     ans = max(ans, cnt);
    //     if (cnt - i * 2 == n)
    //         break;
    // }
    ll now = m - MX * tmp;
    ll pos = 0;
    ll cnt = MX * 2;
    F(i, 1, n)
    {
        if (now - a[i].x < 0)
            break;
        now -= a[i].x;
        cnt++;
        pos = i;
    }
    ans = max(ans, cnt);
    if (pos < n)
    {
        DF(i, MX - 1, 0)
        {
            now += tmp;
            cnt -= 2;
            F(i, pos + 1, n)
            {
                if (now - a[i].x < 0)
                    break;
                now -= a[i].x;
                cnt++;
                pos = i;
            }
            ans = max(ans, cnt);
            if (pos == n || cnt + n - pos < ans)
                break;
        }
    }
    printf("%lld", ans);
    return 0;
}
