#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define rep(x, y, z) for (int x = (y); x <= (z); ++x)
#define per(x, y, z) for (int x = (y); x >= (z); --x)
#define pii pair<int, int>
#define fi first
#define se second
#define sz(x) (int)x.size()
#define all(x) x.begin(), x.end()
using namespace std;
constexpr int maxn = 1e5 + 5, inf = 1e18;
pii a[maxn]; int x[maxn], n, m;
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    int mi = inf;
    rep(i, 1, n) {
        cin >> a[i].fi >> a[i].se;
        mi = min(mi, a[i].fi + a[i].se);
        x[i] = a[i].fi;
    }
    sort(x + 1, x + 1 + n);
    int ans = 0, sm = 0;
    rep(i, 0, n) {
        sm += x[i];
        ans = max(ans, i + ((m - sm) / mi) * 2);
    }
    cout << ans << endl;
    return 0;
}