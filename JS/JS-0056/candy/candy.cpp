#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 1e5 + 5;
int n;
ll m, c = 1e18 + 5, tmp, ans;
struct node
{
    ll x, y, sum;
    int flag;
} a[MAXN];

bool cmp(node a, node b)
{
    return a.x < b.x;
}

bool cmp2(node a, node b)
{
    if (a.sum == b.sum)
        return a.x < b.x;
    return a.sum < b.sum;
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld%lld", &a[i].x, &a[i].y);
        a[i].sum = a[i].x + a[i].y;
        c = min(c, a[i].sum);
    }
    //cout<<c<<endl;
    //for (int i = 1; i <= n; i++)if(a[i].sum==c)cout<<i<<endl;
    sort(a + 1, a + 1 + n, cmp);
    for (int i = 1; i <= n; i++)
        if (a[i].x <= c / 2 && m >= a[i].x)
            tmp += a[i].x;
        else
            break;
    //cout << tmp << ' ' << c << endl;
    m -= tmp;
    ans += 2 * (m / c);
    m = m % c;
    m += tmp;
    for (int i = 1; i <= n; i++)
        if (a[i].x <= c / 2 && m >= a[i].x && (m < c || (m >= c && (m - a[i].x >= c || (i < n && m >= a[i].x + a[i + 1].x)))))
            m -= a[i].x, ans++, a[i].flag = 1;
        else
            break;
    ans += 2 * (m / c);
    m = m % c;
    //cout << ans << ' ' << m << endl;

    //cout << ans << ' ' << m << endl;
    //sort(a+1,a+1+n,cmp2);
    //for (int i = 1; i <= n; i++)
    //   cout << a[i].x << ' ' << a[i].y << ' ' << a[i].flag << endl;
    for (int i = 1; i <= n; i++)
        if (a[i].flag)
        {
            if (a[i].y <= m)
            {
                ans++;
                break;
            }
        }
        else if (a[i].x <= m)
        {
            ans++;
            break;
        }
    printf("%lld", ans);
    return 0;
}