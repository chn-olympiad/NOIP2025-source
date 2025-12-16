#include <bits/stdc++.h>
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
using namespace std;
typedef long long ll;
int n;
ll m;
struct node
{
    ll x, y;
};
node a[100005];
ll minn = 5e9;
bool cmp(node x, node y)
{
    if(x.x == y.x) return x.y < y.y;
    return x.x < y.x;
}
// bool chck(ll t)
// {
//     ll sum = 0;
//     for(int i = 1; i <= n + 1; i ++)
//     {
//         if(t == 0) break;
//         if(a[i].y == -1) sum += (t / 2) * a[i].x, t %= 2;
//         else t --, sum += a[i].x / 2;
//     }
//     return sum <= m;
// }
int main()
{
    IOS;
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i ++) cin >> a[i].x >> a[i].y, minn = min(minn, a[i].x + a[i].y), a[i].x *= 2;
    // ll l = 0, r = m, ans = -1;
    a[n + 1].x = minn, a[n + 1].y = -1;
    sort(a + 1, a + n + 2, cmp);
    // while(l <= r)
    // {
    //     ll mid = l + r >> 1;
    //     if(chck(mid)) l = mid + 1, ans = mid;
    //     else r = mid - 1;
    // }
    // cout << ans;
    ll ans = 0;
    for(int i = 1; i <= n + 1; i ++)
    {
        if(i != n + 1 && a[i + 1].y == -1)
        {
            if((m - a[i].x / 2) / a[i + 1].x < m / a[i + 1].x) continue;
        }
        if(a[i].y == -1) {if(m >= a[i].x) ans += 2 * (m / a[i].x), m %= a[i].x;}
        else if(m >= a[i].x / 2) ans ++, m -= a[i].x / 2;
    }
    cout << ans << "\n";
    return 0;
}
