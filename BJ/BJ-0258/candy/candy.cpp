//9:45 T1
#include <bits/stdc++.h>
#define int long long
#define fir first
#define sec second
using namespace std;
int n, m;
// int x[100005], y[100005];
struct node
{
    int x, y;
} a[100005];
inline bool cmp(node x, node y)
{
    if (x.x == y.x)
        return x.y < y.y;
    return x.x < y.x;
}
vector <int> aa;
// priority_queue <pair <pair <int, int>, int>, vector <pair <pair <int, int>, int>>, greater <pair <pair <int, int>, int> > > q;
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld %lld", &n, &m);
    int ps = 1;
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld %lld", &a[i].x, &a[i].y);
    }
    sort(a + 1, a + n + 1, cmp);
    for (int i = 1; i <= n; i++)
    {
        if (a[i].x + a[i].y < a[ps].x + a[ps].y || a[i].x + a[i].y == a[ps].x + a[ps].y && a[i].x < a[ps].x)
        {
            ps = i;
        }
        // q.push(make_pair(make_pair(x[i], y[i]), i));
    }
    int cc = 0, res = 0;
    for (int i = 1; i <= n; i++)
    {
        if (a[i].x * 2 < a[ps].x + a[ps].y)
        {
            cc++;
            if (m >= a[i].x)
            {
                m -= a[i].x;
                res++;
            }
            else
            {
                printf("%lld", res);
                return 0;
            }
        }
        else
            break;
    }
    // printf("%lld %lld ", cc, ps);
    if (cc >= ps)
    {
        if (m >= a[ps].y)
        {
            m -= a[ps].y;
            res++;
        }
        else
        {
            printf("%lld", res);
            return 0;
        }
    }
    int num = m / (a[ps].x + a[ps].y);
    // printf("%lld\n", num);
    // for (int i = 1; i <= ps; i++)
    // {
    //     printf("%lld %lld\n", a[i].x, a[i].y);
    // }
    res += num * 2;
    m -= num * (a[ps].x + a[ps].y);
    // printf("%lld\n", m);
    int ans = 0;
    int cm = m, cr = res;
    cm -= a[ps].x;
    cr++;
    if (cm >= 0 && cc >= ps)
    {
        for (int i = cc + 1; i <= n; i++)
        {
            if (cm >= a[i].x)
            {
                cm -= a[i].x;
                cr++;
            }
            else
            {
                ans = cr;
                break;
            }
        }
    }
    cm = m, cr = res;
    cm += a[ps].y, cr--;
    if (num && cc >= ps)
    {
        for (int i = cc + 1; i <= n; i++)
        {
            if (cm >= a[i].x)
            {
                cm -= a[i].x;
                cr++;
            }
            else
            {
                ans = max(ans, cr);
                break;
            }
        }
    }
    for (int i = cc + 1; i <= n; i++)
    {
        if (m >= a[i].x)
        {
            cc++;
            m -= a[i].x;
            res++;
        }
        else
        {
            break;
        }
    }
    m += a[cc].x;
    if (m >= a[ps].x + a[ps].y)
    {
        ans = max(ans, res + 1);
    }
    printf("%lld", max(ans, res));
    return 0;
    // int li = 0, res = 0;
    // pair <pair <int, int>, int> p;
    // while (m)
    // {
    //     p = q.top();
    //     q.pop();
    //     if (p.sec == li)
    //     {
    //         break;
    //     }
    //     li = p.sec;
    //     if (m >= p.first.first)
    //     {
    //         m -= p.fir.fir;
    //         res++;
    //         q.push(make_pair(make_pair(p.fir.sec, p.fir.fir), p.sec));
    //     }
    //     else
    //         break;
    // }
    // while (m >= p.fir.fir)
    // {
    //     m -= p.fir.fir;
    //     swap(p.fir.fir, p.fir.sec);
    //     res++;
    // }
    // printf("%lld", res);
    // return 0;
}