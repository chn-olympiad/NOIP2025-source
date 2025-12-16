#include <bits/stdc++.h>
using namespace std;
const int maxn = 100005;

struct P{
    long long x, y, sum;
} p[maxn];
long long n, m, minsum, ans, last, tag;

bool cmpx(P a, P b)
{
    return a.x < b.x;
}

bool cmpy(P a, P b)
{
    return a.y < b.y;
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    cin >> p[1].x >> p[1].y;
    p[1].sum = p[1].x + p[1].y;
    minsum = p[1].sum;
    for (int i = 2; i <= n; i++)
    {
        cin >> p[i].x >> p[i].y;
        p[i].sum = p[i].x + p[i].y;
        if (p[i].sum < minsum)
        minsum = min(minsum, p[i].sum);
    }
    tag = minsum / 2;
    bool flag = 1;
    sort(p + 1, p + n + 1, cmpx);
    int i;
    for (i = 1; i <= n; i++)
    {
        //cout << p[i].x << " " << p[i].y << " " << tag;
        if (p[i].x > tag)
        {
            ans += m / minsum * 2;
            m %= minsum;
            flag = 0;
        }
        //cout << ", before, m:" << m << " ";
        m -= p[i].x;
        if (m < 0)
        {
            m += p[i].x;
            last = p[i].x;
            break;
        }
        ans++;    
        //cout << ", after, m:" << m << " , ans:" << ans << "\n";
    }
    if (m >= tag && m + p[i - 1].x > minsum)
    {
        ans++;
        m += p[i - 1].x;
        m -= minsum;
    }

    sort(p + 1, p + n + 1, cmpy);
    for (i = 1; i <= n; i++)
    {
        if (p[i].x < last)
        {
            m -= p[i].y;
            if (m < 0)
                break;
            ans++;
        }
    }
    if (m >= tag && m + p[i - 1].y > minsum)
    {
        ans++;
        m += p[i - 1].y;
        m -= minsum;
    }

    cout << ans;
    return 0;
}
