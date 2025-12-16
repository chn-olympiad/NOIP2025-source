#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 3, I = 2e9;
int n, m, ans;
//bool fa = 1, fb = 1;
struct P
{
    int x, y, s;
    bool f;
}a[N];
bool cmp(P a, P b)
{
    if (a.s == b.s) return a.x < b.x;
    return a.s < b.s;
}
bool cmp2(P a, P b)
{
    return a.x < b.x;
}
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i].x >> a[i].y;
        a[i].s = a[i].x + a[i].y;
        //if (a[i].x < a[i].y) fa = 0, fb = 0;
        //else if (a[i].x > a[i].y) fa = 0;
    }
    sort(a + 1, a + n + 1, cmp);
    ans = m / a[1].s * 2;
    //if (fa)
    //{
    //    ans = m / a[1].x;
    //    cout << ans << "\n";
    //    return 0;
    //}
    //if (fb)
    //{
    int mm = m, kk = a[1].s, tmp = 0;
    mm %= kk;
    sort(a + 1, a + n + 1, cmp2);
    for (int i = 1; i <= n; i++)
    {
        if (mm < a[i].x) break;
        ans++;
        mm -= a[i].x;
    }
        //cout << ans << "\n";
        //return 0;
    //}
    a[1].f = 1;
    for (int i = 1, j = 1; i <= n; i++, j++)
    {
        tmp += a[i].x;
        if (tmp > m) break;
        ans = max(ans, (m - tmp) / kk * 2 + j);
        if (a[i].f == 1)
        {
            if (a[i].y >= I) continue;
            if (a[i].x > a[i].y)
            {
                a[i].x = a[i].y;
                a[i].y = I;
            }
            else
            {
                a[i].x = a[i].y;
                sort(a + 1, a + n + 1, cmp2);
            }
            i--;
        }
    }
    cout << ans << "\n";
    return 0;
}
