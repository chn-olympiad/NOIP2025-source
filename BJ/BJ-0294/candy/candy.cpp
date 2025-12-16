#include <iostream>
#include <stdio.h>
#include <algorithm>
using namespace std;
#define int long long
struct node
{
    int x, y;
};
bool cmp(node t1, node t2)
{
    if(t1.x != t2.x)
    {
        return t1.x < t2.x;
    }
    return t1.y < t2.y;
}
int n, m;
bool sta[100005];
node a[100005];
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for(int i = 1; i <= n; i++)
    {
        scanf("%lld%lld", &a[i].x, &a[i].y);
    }
    sort(a + 1, a + n + 1, cmp);
    int minn = 0x3f3f3f3f3f3f3f3f;
    int mini = -1;
    for(int i = 1; i <= n; i++)
    {
        if(a[i].x + a[i].y < minn)
        {
            minn = a[i].x + a[i].y;
            mini = i;
        }
    }
    int ans = 0;
    int lstact = -1;
    for(int i = 1; i <= n; i++)
    {
        if(a[i].x * 2 <= minn && m >= a[i].x)
        {
            ans++;
            m -= a[i].x;
            sta[i] = !sta[i];
            lstact = i;
        }
    }
    if(sta[mini] && m >= a[mini].y)
    {
        ans++;
        m -= a[mini].y;
        sta[mini] = !sta[mini];
    }

    int t1 = a[mini].x + a[mini].y;
    int t2 = m / t1;
    int t3 = t1 * t2;
    ans += 2 * t2;
    m -= t3;
    if(!sta[mini] && m >= a[mini].x)
    {
        ans++;
        m -= a[mini].x;
        sta[mini] = !sta[mini];
    }
    if(sta[mini] && m >= a[mini].y)
    {
        ans++;
        m -= a[mini].y;
        sta[mini] = !sta[mini];
    }
    int t4 = m + a[lstact].x;
    if(t4 > minn)
    {
        ans++;
        m = t4 - minn;
    }
    printf("%lld\n", ans);
    return 0;
}
