#include <bits/stdc++.h>
using namespace std;
int n;
long long m, s, s1, s2, s3, s4, sa, mm;
long long sm = INT_MAX;
int k;
struct re
{
    int x, y;
}a[100005];
bool cmp(re uu, re vv)
{
    if (uu.x != vv.x)
        return uu.x < vv.x;
    return uu.y < vv.y;
}
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin>>n>>m;
    mm = m;
    for (int i = 1;i <= n;i++)
    {
        cin>>a[i].x>>a[i].y;
        sa += a[i].x;
    }
    sort(a + 1, a + n + 1, cmp);
    /*for (int i = 1;i <= n;i++)
        cout<<a[i].x<<" "<<a[i].y<<"\n";*/
    for (int i = 1;i <= n;i++)
    {
        if (a[i].x + a[i].y < sm)
        {
            sm = a[i].x + a[i].y;
            k = i;
        }
    }
    s1 += (m - sa - sm) / sm * 2;
    s2 = s1;
    s3 = s1;
    s1 = m / sm * 2;
    //fa1
    m -= m / sm * sm;
    for (int i = 1;i <= n;i++)
    {
        if (a[i].x <= m)
        {
            m -= a[i].x;
            s1++;
        }
        else
            break;
    }
    //fa2
    m = mm - (mm - sa - sm) / sm * sm;
    for (int i = 1;i <= k - 1;i++)
    {
        if (a[i].x <= m)
        {
            m -= a[i].x;
            s2++;
        }
    }
    s2 += m / sm * 2;
    m -= m / sm * sm;
    if (m > a[k].x)
        s2++;
    //fa3
    m = mm - (mm - sa - sm) / sm * sm;
    for (int i = 1;i <= n;i++)
    {
        if (a[i].x > sm)
            break;
        if (a[i].x <= m)
        {
            m -= a[i].x;
            s3++;
        }
    }
    s3 += m / sm * 2;
    m -= m / sm * sm;
    if (m > a[k].x)
        s3++;
    //fa4
    m = mm;
    for (int i = 1;i <= n;i++)
    {
        if (i > k && a[i].x >= a[k].y)
            break;
        if (m < a[i].x)
            break;
        m -= a[i].x;
        int ss = 0;
        if (m % sm > a[k].y)
            ss++;
        s4 = max(s4, i + m / sm * 2 + ss);
        //cout<<i<<endl;
    }
    /*s4 += m / sm * 2;
    m -= m / sm * sm;
    if (m > a[k].y)
        s4++;*/
    cout<<max(max(s1, s4), max(s2, s3));
    return 0;
}
