#include<bits/stdc++.h>
#define rep(i, s, t) for(int i = (s); i <= (t); i ++)
#define per(i, s, t) for(int i = (s); i >= (t); i --)
using namespace std;
template<typename T> void chmin(T& x, T y) { x = min(x, y); }
template<typename T> void chmax(T& x, T y) { x = max(x, y); }
typedef long long ll;

const int N = 1e5 + 5;
ll n, a[N], b[N], m;

void solve()
{
    cin >> n >> m;
    ll mn = 2e18;
    rep(i, 1, n) cin >> a[i] >> b[i], chmin(mn, a[i] + b[i]);
    sort(a + 1, a + n + 1);
    ll s = 0, ans = m / mn * 2;
    rep(i, 1, n)
    {
        s += a[i];
        if(s > m) break;
        chmax(ans, (m - s) / mn * 2 + i);
    }
    cout << ans << "\n";
}

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    // int c, t; cin >> c >> t;
    int t = 1;
    while(t --) solve();

    return 0;
}