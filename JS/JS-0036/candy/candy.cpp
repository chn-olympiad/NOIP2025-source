// T1 O(n log n)
// died on testcase #6
// Hope it can success!!!
// rp++
// 80pts+ (?)

#include <bits/stdc++.h>
using namespace std;

struct candy
{
    int no;
    long long x, y;
};

const int N = 1e5+5;
candy c[N];
bool vis[N];
int n;
long long arc;
long long m;

bool cmp2(candy a, candy b)
{
    return a.x < b.x;
}

long long solve1()
{
    memset(vis, 0, sizeof(vis));
    candy even = {0, LLONG_MAX/4, LLONG_MAX/4};
    for (int i=1; i<=n; i++)
        if (c[i].x+c[i].y < even.x+even.y)
            even = c[i];

    long long res = 0;
    long long s0 = even.x + even.y;
    // printf("Even: %d %lld+%lld=%lld\n", even.no, even.x, even.y, s0);
    sort(c+1, c+n+1, cmp2);
    int cur = 1;
    while (true)
    {
        if (c[cur].no == even.no)
            cur++;
        int nxt = cur + 1;
        if (nxt > n)
            break;
        if (c[nxt].no == even.no)
            nxt++;
        if (nxt > n)
            break;
        if (c[cur].x+c[nxt].x < s0)
        {
            m -= c[cur].x + c[nxt].x;
            res += 2;
            vis[c[cur].no] = true;
            vis[c[nxt].no] = true;
            // printf("Pre %d,%d (%lld)\n", c[cur].no, c[nxt].no, c[cur].x+c[nxt].x);
        }
        cur = nxt + 1;
    }
    for (int i=1; i<=n; i++)
        if (c[i].no!=even.no && !vis[c[i].no])
            if (c[i].x*2 < s0)
            {
                m -= c[i].x;
                res++;
                vis[c[i].no] = true;
                // printf("PreSig: %d\n", c[i].no);
            }

    // printf("Currrent: %lld\n", m);
    // printf("Buy 2*%lld=%lld.\n", m/s0, 2*m/s0);
    res += m / s0 * 2;
    m %= s0;

    for (int i=1; i<=n; i++)
    {
        if (vis[c[i].no])
            continue;
        if (m < c[i].x)
            break;
        m -= c[i].x;
        res++;
        // printf("Post %d\n", c[i].no);
    }
    return res;
}

long long solve2()
{
    candy even = {0, LLONG_MAX/4, LLONG_MAX/4};
    for (int i=1; i<=n; i++)
        if (c[i].x+c[i].y < even.x+even.y)
            even = c[i];

    long long res = 0;
    long long s0 = even.x + even.y;
    // printf("Even: %d %lld+%lld=%lld\n", even.no, even.x, even.y, s0);
    sort(c+1, c+n+1, cmp2);
    res += m / s0 * 2;
    m %= s0;

    for (int i=1; i<=n; i++)
    {
        if (m < c[i].x)
            break;
        m -= c[i].x;
        res++;
        // printf("Post %d\n", c[i].no);
    }
    return res;
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    scanf("%d%lld", &n, &arc);
    for (int i=1; i<=n; i++)
    {
        c[i].no = i;
        scanf("%lld%lld", &c[i].x, &c[i].y);
    }
    m = arc;
    long long s1 = solve1();
    m = arc;
    long long s2 = solve2();
    printf("%lld\n", max(s1, s2));
    return 0;
}