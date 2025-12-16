# include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N = 100000 + 10 , INF = 1e18 + 7;
struct node { LL x , y , s; } a[N];
LL n , m , p , cnt , pos = 1 , minp , minn = INF , q[N];
bool flag = 1;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    cin >> n >> m;
    for(int i = 1 ; i <= n ; i ++)
    {
        cin >> a[i].x >> a[i].y;
        a[i].s = a[i].x + a[i].y;
        flag &= (a[i].x == a[i].y);
    }
    sort(a + 1 , a + n + 1 , [](node x , node y)
    {
        return x.x < y.x;
    });
    if(flag)
    {
        cout << m / a[1].x;
        return 0;
    }
    for(int i = 1 ; i <= n ; i ++) if(a[i].s <= minn) minp = i , minn = a[i].s;
    for(int i = 1 ; i < n ; i ++) q[i] = q[i - 1] + a[i].x;
    for(int i = 1 ; i < n ; i ++)
    {
        while(pos + 1 < n && q[pos + 1] - q[i - 1] <= minn) pos ++;
        if(pos - i + 1 <= 1 || q[pos] - q[i - 1] > m)
        {
            pos = i + 1;
            continue;
        }
        cnt += pos - i + 1;
        m -= q[pos] - q[i - 1];
        i = pos , p = pos , pos ++;
    }
    if(pos >= minp) cnt += m >= a[minp].y , m = max(0ll , m - a[minp].y);
    cout << cnt + m / minn * 2 + (m % minn >= min(a[minp].x , (p + 1 < n ? a[p + 1].x : INF)));
    return 0;
}