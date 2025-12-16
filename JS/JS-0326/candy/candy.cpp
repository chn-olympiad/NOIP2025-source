#include<bits/stdc++.h>

#define int long long

using namespace std;

const int MAXN = 1e5 + 5;

struct node
{
    int x, y, sum;
    bool operator< (const node&a) const
    {
        return x < a.x;
    }
} a[MAXN];

signed main()
{
    freopen ("candy.in", "r", stdin);
    freopen ("candy.out", "w", stdout);
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        scanf ("%lld%lld", &a[i].x, &a[i].y), a[i].sum = a[i].x + a[i].y;
    sort (a + 1, a + 1 + n);
    int p, minn = 1e10;
    for (int i = 1; i <= n; i++)
        if (a[i].sum < minn)
            minn = a[i].sum, p = i;
    int ans = (m / a[p].sum) * 2;
    m %= a[p].sum;
    int t = ans;
    int sum = 0, res = 0, tot = 0, cnt = 0;
    for (int i = 1; i <= n; i++)
    {
        if (i == p)
            continue;
        ans = max (ans, t - cnt + res);
        sum += a[i].x;
        if (sum - (m + tot) > a[p].sum)
        {
            int tt = (sum - (m + tot) ) / a[p].sum;
            cnt += tt * 2;
            tot += a[p].sum * tt;
        }
        while (m + tot < sum)
        {
            if (cnt & 1)
                tot += a[p].x;
            else
                tot += a[p].y;
            cnt++;
        }
        ans = max (ans, t - cnt + res);
        if (m + tot >= sum)
            res++;
        ans = max (ans, t - cnt + res);
    }
    cout << ans;
    return 0;
}
