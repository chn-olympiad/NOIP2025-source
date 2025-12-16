#include <cstdio>
#include <algorithm>
using namespace std;

#define N (100000 + 10)
typedef long long ll;

struct node_t
{
    ll x, y;
};

node_t a[N];

inline bool cmp1(node_t a, node_t b) {
    if (a.x + a.y == b.x + b.y)
        return a.x < b.x;
    return a.x + a.y < b.x + b.y;
}

inline bool cmp2(node_t a, node_t b) {
    return a.x < b.x;
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    int n;
    ll m;
    scanf("%d%lld", &n, &m);
    ll t = 1e18 + 10;
    for (int i = 1; i <= n; i++)
        scanf("%lld%lld", &a[i].x, &a[i].y);

    sort(a + 1, a + n + 1, cmp1);
    ll min_sum = a[1].x + a[1].y, min_x = a[1].x;
    sort(a + 1, a + n + 1, cmp2);
    int p = 0;
    for (int i = 1; i <= n; i++)
        if (a[i].x == min_x && a[i].x + a[i].y == min_sum)
        {
            p = i;
            break;
        }

    ll ans = m / min_sum * 2 + (m % min_sum > min_x);
    ll sum = 0, cnt = 0;
    for (int i = 1; i <= n && a[i].x < min_sum; i++)
    {
        if (i == p)
            continue;
        sum += a[i].x, cnt++;
        ans = max(ans, cnt + (m - sum) / min_sum * 2 + ((m - sum) % min_sum > min_x));
    }

    cnt = 0;
    for (int i = 1; i <= n && m >= a[i].x; i++)
        cnt++, m -= a[i].x;
    ans = max(ans, cnt);

    printf("%lld\n", ans);

    fclose(stdin);
    fclose(stdout);

    return 0;
}