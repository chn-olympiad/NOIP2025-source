#include <bits/stdc++.h> // by _fvv
#define ll long long
#define pp pair<int, bool>
#define fi first
#define se second
using namespace std;
const int o = 1e5 + 5, oo = 1e9 + 1;
struct e
{
    int x, y;
    double s;
} a[o];
bool cmpv(pp xx, pp yy)
{
    return xx.fi == yy.fi ? xx.se > yy.se : xx.fi < yy.fi;
}
ll m, n, ans;
vector<pp> v;
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i].x >> a[i].y, v.push_back(make_pair(a[i].x, 0)), a[i].s = (a[i].x + a[i].y) / 2, v.push_back(make_pair(a[i].s, 1));
    sort(v.begin(), v.end(), cmpv);
    for (pp i : v)
    {
        if (i.fi > m) break;
        if (i.se)
        {
            ans += (m / (i.fi * 2)) * 2;
            m %= i.fi * 2;
        }
        else ans++, m -= i.fi;
    }
    cout << ans;
    return 0;
} // 100 AC
