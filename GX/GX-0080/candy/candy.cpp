#include <iostream>
#include <algorithm>
using namespace std;
#define ll long long

const int N = 1e5 + 10;
ll a[N] = {};
ll tot, ans, indx, indy, indi;
ll n, m;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> n >> m;
    ll mp = m;
    tot = 0x3f3f3f3f3f3f3f3f;
    ans = 0;
    bool TA = 1;
    ll minx = tot;
    bool TB = 1;
    for (ll i=1;i<=n;i++) {
        ll x, y;
        cin >> x >> y;
        if (x != y) {
            TA = 0;
        }
        if (x < y) {
            TB = 0;
        }
        a[i] = x;
        if (x + y < tot) {
            tot = x + y;
            indx = x;
            indy = y;
            indi = i;
        }
        if (TA || TB) {
            if (x < minx) {
                minx = x;
            }
        }
    }

    if (TA) {
        ans += (m / minx);
    }
    else if (TB) {
        ans += (m / tot);
        m -= ans * tot;
        ans = ans * 2;
        if (m >= minx) {
            m -= minx;
            ans++;
        }
    }
    else {
        sort(a + 1, a + 1 + n);
        bool f = 0;
        for (ll i=1;i<=n;) {
            ll c = 0;
            ll v = 0;
            while (i <= n && c + a[i] <= tot && c + a[i] <= m) {
                c += a[i];
                if (i == indi) {
                    f = 1;
                }
                v++;
                //cout << i << ' ' << c << ';';
                i++;
            }
            if (v >= 2) {
                ans += v;
                m -= c;
            }
            else {
                break;
            }
        }
        ans += (m / tot) * 2;
        m -= (m / tot) * tot;
        if (f && m >= indy) {
            ans++;
        }
        else if (!f && m >= indx) {
            ans++;
        }
    }

    cout << ans;
    return 0;
}
