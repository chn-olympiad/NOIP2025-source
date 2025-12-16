#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 10;
int n; ll m;
struct node
{
    ll y, x, d, s;
}a[N];
bool cmp(const node & aa, const node & bb)
{
    if(aa.s == bb.s) return aa.d > bb.d;
    return aa.s < bb.s;
}
bool cmp1(const node & aa, const node & bb)
{
    return aa.x < bb.x;
}
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    bool flag = true;
    for(int i = 1; i <= n; i ++ )
    {
        ll a1, a2;
        scanf("%lld%lld", &a1, &a2);
        if(a1 != a2)
            flag = false;
        a[i].y = a2, a[i].x = a1, a[i].d = a1-a2, a[i].s = a2 + a1;
    }
    if(flag)
    {
        ll cnt = 0;
        sort(a+1, a+1+n, cmp);
        for(int i = 1; i <= n; i ++ )
        {
            while(m >= a[i].x)
            {
                m -= a[i].x;
                cnt ++;
            }
        }
        printf("%lld\n", cnt);
    }
    else
    {
        sort(a+1, a+1+n, cmp);
        ll ans = 0;
        for(int i = 1; i <= n; i ++ )
        {
            ll z2;
            z2 = m / a[i].s;
            if(z2 == 0) break;
            if(m > 2*z2 * a[i].x - z2*a[i].d)
            {
                ans += 2*z2;
                m -= (2*z2 * a[i].x - z2*a[i].d);
                //printf("%lld, %lld, %lld\n", z2, a[i].x, m);
            }
        }
        sort(a+1, a+1+n, cmp1);
        for(int i = 1; i <= n; i ++ )
        {
            if(m >= a[i].x)
            {
                m -= a[i].x;
                ans ++;
            }
        }
        printf("%lld\n", ans);
    }
    return 0;
}
// The End.
