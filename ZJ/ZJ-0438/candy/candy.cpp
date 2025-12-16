#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 1e5 + 10;

int n;
LL m;
LL x[N];

bool cmp(LL a, LL b)
{
    return a < b;
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    scanf("%d%lld", &n, &m);
    LL minn2 = 0x3f3f3f3f3f3f3f3f;
    for(int i=1;i <= n;i++)
    {
        LL y;
        scanf("%lld%lld", &x[i], &y);
        minn2 = min(minn2, x[i] + y);
    }

    sort(x+1, x+n+1, cmp);

    LL ans = 0;

    int p;
    for(p = 1;p <= n && (x[p] << 1) < minn2;p++)
    {
        if(m - x[p] >= 0)
        {
            ans++;
            m -= x[p];
        }
        else
        {
            break;
        }
    }

    ans += m / minn2 * 2;
    m %= minn2;

    if(m + x[p] >= minn2)
    {
        ans++;
    }

    printf("%lld\n", ans);

    return 0;
}