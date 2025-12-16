#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node
{
    int x, y, val;
    bool operator<(const node &t) const
    {
        if(x != t.x)
            return x < t.x;
        return y < t.y;
    }
} a[100005];
int n, m, ans, tx, ty;
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    int t = 0x3f3f3f3f3f3f3f3f;
    for(int i = 1; i <= n; i++)
    {
        scanf("%lld%lld", &a[i].x, &a[i].y);
        a[i].val = a[i].x + a[i].y;
        if(t > a[i].val)
            t = a[i].val, tx = a[i].x, ty = a[i].y;
    }
    sort(a + 1, a + 1 + n);
    for(int i = 1; i <= n - 1; i += 2)
        if(a[i].x + a[i + 1].x <= t && a[i].x + a[i + 1].x <= m)
        {
            if((m - a[i].x - a[i + 1].x) % t + a[i + 1].x <= t)
            {
                m -= (a[i].x + a[i + 1].x);
                ans += 2;
                swap(a[i].x, a[i].y);
                swap(a[i + 1].x, a[i + 1].y);
            }
            else
            {
                m -= a[i].x;
                ans++;
                swap(a[i].x, a[i].y);
                i--;
            }
        }
    sort(a + 1, a + 1 + n);
    ans += (m / t) * 2;
    m %= t;
    for(int i = 1; i <= n; i++)
        if(m >= a[i].x)
            ans++, m -= a[i].x;
        else
            break;
    printf("%lld", ans);
    return 0;
}
