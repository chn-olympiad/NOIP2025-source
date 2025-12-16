#include <bits/stdc++.h>
using namespace std;

const int MAXN = 1e5 + 5, INF = 0x3f3f3f3f;
long long n, m, ans = 0;
struct candy{
    int code, price[2];
    bool curr = 0;
    float ave;
}a[MAXN];

bool cmp(candy x, candy y)
{
    return x.price[x.curr] < y.price[y.curr];
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for(int i = 1; i <= n; i++)
    {
        scanf("%d%d", &a[i].price[0], &a[i].price[1]);
        a[i].code = i;
        a[i].ave = (a[i].price[0] + a[i].price[1]) / 2;
    }
    sort(a + 1, a + n + 1, cmp);
    float min_ave = 1e9 + 5;
    for(int i = 1; i <= n; i++) min_ave = min(min_ave, a[i].ave);
    for(int i = 1; a[i].price[0] <= min_ave; i++)
    {
        m -= a[i].price[a[i].curr];
        a[i].curr = !a[i].curr;
        ans++;
        if(m <= 0)
        {
            printf("%lld\n", ans);
            return 0;
        }
    }
    long long q = (m / (int)(min_ave * 2)) * 2;
    ans += q;
    m -= min_ave * q;
    sort(a + 1, a + n + 1, cmp);
    if(a[1].price[a[1].curr] <= m) ans++;
    printf("%lld\n", ans);
    return 0;
}