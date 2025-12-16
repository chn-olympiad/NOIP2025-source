#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 5;
const int inf = 1e14 + 7;
int n, m;
bool flag[N];
struct node
{
    int x, y, z;
    void read()
    {
        cin >> x >> y;
    }
}a[N];
bool cmp(node a, node b)
{
    if(a.x != b.x)  return a.x < b.x;
    return a.y < b.y;
}
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++)
    {
        a[i].read();
        a[i].z = a[i].x + a[i].y;
    }
    sort(a + 1, a + n + 1, cmp);
    int sum = 0;
    int ans = 0, mn = inf, cur = 0;
    for(int i = 1; i <= n; i++)
    {
        if(a[i].z < mn)
        {
            mn = a[i].z;
            cur = i;
        }
    }
    for(int i = 1; i <= cur; i++)
    {
        if(m >= a[i].x && a[i].x <= a[cur].y)
        {
            m -= a[i].x;
            ans++;
            flag[i] = 1;
        }
    }
    ans += (m / mn) * 2;
    m %= mn;
    for(int i = 1; i <= n; i++)
    {
        if(m >= a[i].x && !flag[i])
        {
            ans++;
            m -= a[i].x;
        }
    }
    cout << ans <<endl;
    return 0;
}
