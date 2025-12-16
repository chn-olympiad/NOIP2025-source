#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 10;
int n;
ll m;
ll cnt = 0;
struct node
{
    ll x, y, sum;
}a[N];
bool cmp1(node u, node v)
{
    return u.sum < v.sum;
}
bool cmp2(node u, node v)
{
    return u.x < v.x;
}
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for (int i = 1; i <= n; i ++)
    {
        scanf("%lld%lld", &a[i].x, &a[i].y);
        a[i].sum = a[i].x + a[i].y;
    }
    sort(a + 1, a + n + 1, cmp1);
    cnt = m / a[1].sum;
    m -= cnt * a[1].sum;
    cnt *= 2;
    sort(a + 1, a + n + 1, cmp2);
    for (int i = 1; i <= n; i ++)
    {
        if (m - a[i].x >= 0)
        {
            m -= a[i].x;
            cnt ++;
        }
    }
    printf("%lld\n", cnt);
    return 0;
}