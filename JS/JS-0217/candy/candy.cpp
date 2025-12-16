#include<bits/stdc++.h>
using namespace std;
int n;
typedef long long ll;
ll m;
const int MAXN = 1e5 + 10;
struct node 
{
    int x, y;
} a[MAXN];
bool cmp1(node u, node v)
{
    return u.x < v.x;
}
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> n >> m;
    for(int i = 1; i <= n; ++i) cin >> a[i].x >> a[i].y;
    ll ans = 0;
    sort(a + 1, a + n + 1, cmp1);
    int pos = 1;
    for(int i = 2; i <= n; ++i)
    {
        if (a[i].x + a[i].y < a[pos].x + a[pos].y) pos = i;
    }
    int z = a[pos].x + a[pos].y;
    ll sum = 0;
    int cur = 0;
    for(int i = 0; i <= n; ++i)
    {
        if (i == pos) continue;
        sum += a[i].x;
        if (i) ++cur;
        ll r = m - sum;
        ll ret = cur + r / z * 2;
        if (r % z >= a[pos].x) ++ret;
        ans = max(ans, ret);
    }
    cout << ans;
    return 0;
}