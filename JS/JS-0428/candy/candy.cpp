#include <bits/stdc++.h>

using namespace std;

typedef long long LL;
const int N = 100010;

LL n, m;
LL sum[N];
struct node
{
    LL x, y;
    bool operator <(const node &it) const {
        return x < it.x;
    }
}a[N];

LL calc(LL mon, int i)
{
    return mon / (a[i].x + a[i].y) * 2 + (mon % (a[i].x + a[i].y) >= a[i].x);
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i ++ ) scanf("%lld%lld", &a[i].x, &a[i].y);
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i ++ ) sum[i] = sum[i - 1] + a[i].x;

    if (n == 1)
    {
        printf("%lld\n", calc(m, 1));
        return 0;
    }

    LL res = 0, tmp = m;
    for (int i = 1; i <= n; i ++ ) if (tmp >= a[i].x) tmp -= a[i].x, res ++ ;
    for (int i = 1; i <= n; i ++ )
    {
        int l = 1, r = i - 1;
        while (l < r)
        {
            int mid = l + r + 1 >> 1;
            if (a[mid].x + a[mid - 1].x < a[i].x + a[i].y) l = mid;
            else r = mid - 1;
        }
        if (m >= sum[l]) res = max(res, l + (m - sum[l]) / (a[i].x + a[i].y) * 2);
        if (m - a[i].x >= sum[l]) res = max(res, l + 1 + (m - a[i].x - sum[l]) / (a[i].x + a[i].y) * 2);
        res = max(res, calc(m, i));
    }
    printf("%lld\n", res);

    return 0;
}
