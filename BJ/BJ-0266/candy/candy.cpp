#include<iostream>
#include<queue>
#include<algorithm>
using namespace std;

#define int long long
const int N = 1e5 + 10;
int n;
long long m;

struct node
{
    int x, y, id;
    int c, cnt = 0;
    bool operator < (const node &a) const&
    {
        if(a.c != c)
            return a.c > c;
        return a.x + a.y > x + y;
    }
}a[N];
int s[N];
priority_queue<node> q;
long long ans = 0, ans2 = 0;
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    long long sum = 1e18, id = 0, m1 = m;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i].x >> a[i].y, a[i].c = a[i].x;
        a[i].id = i;

    }
    sort(a + 1, a + n + 1);
    s[0] = 0;
    for(int i = 1; i <= n; i++)
    {
        a[i].id = i;
        if(sum > a[i].x + a[i].y)
            id = i, sum = a[i].x + a[i].y;
        if(sum == a[i].x + a[i].y && a[i].x < a[id].x)
            id = i;
        s[i] = s[i - 1] + a[i].x;
    }
    //cout << a[id].x << ' ' << a[id].y << endl;
    int tot = 0, cnt = 0;
    ans = (m / sum) * 2;
    if(m % sum >= a[id].x) ans++;
    for(int i = 1; i <= n; i++)
    {
        if(m - tot - a[i].x < 0) break;
        int cnt1 = (((m - tot - a[i].x)) / sum) * 2 + 1;
        int q1 = (m - tot - a[i].x) % sum;
        if((m - tot - a[i].x) % sum >= a[id].c) cnt1++, q1 -= a[id].c;
        int q2 = (m - tot) % sum;
        if(q2 > a[id].c) q2 -= a[id].c;
        //cout  << a[i].x << ' ' << a[i].y << ' ' << cnt1 + cnt << ' ' << ans << ' ' << q2 << ' ' << q1 << endl;
        if(cnt1 + cnt > ans || (cnt1 + cnt == ans && (q2 <= q1)))
        {
            ans = max(ans, 1ll * cnt1 + cnt);
            tot += a[i].x;
            cnt++;
        }
        if(a[i].id == id)
            a[i].c = a[i].x + a[i].y - a[i].c;
    }
    cout << ans << endl;
    return 0;
}
/*
7 10
1 8
2 8
3 6
1 10
2 100
1 60
8 10
*/
