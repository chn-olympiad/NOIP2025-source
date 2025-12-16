#include "bits/stdc++.h"
#define ll long long
#define F(i,x,y) for (int i = (x); i <= (y); ++ i)
#define D(i,x,y) for (int i = (x); i >= (y); -- i)
#define IOS ios :: sync_with_stdio (false); cin.tie (0); cout.tie (0);
#define OPEN freopen ("candy.in", "r", stdin); freopen ("candy.out", "w", stdout);
using namespace std;
constexpr ll inf = 1LL * 1e18;
constexpr ll mod = 998244353LL;
constexpr int N = 1e5 + 5;
int n;
ll m, mn = inf, sum, ans;

struct Info {
    ll x, y;
} a[N];

int main () {
    OPEN
    IOS
    cin >> n >> m;

    F (i, 1, n) cin >> a[i].x >> a[i].y;
    F (i, 1, n) mn = min (mn, a[i].x + a[i].y);

    sort (a + 1, a + n + 1, [] (Info _1, Info _2) {
        return _1.x < _2.x;
    }) ;

    F (i, 0, n) {
        sum += a[i].x;
        ans = max (ans, i + ((m - sum) / mn) * 2LL);
    }

    cout << ans << '\n';
}