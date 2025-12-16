#include "bits/stdc++.h"
#define ll long long
#define F(i,x,y) for (int i = (x); i <= (y); ++ i)
#define D(i,x,y) for (int i = (x); i >= (y); -- i)
#define IOS ios :: sync_with_stdio (false); cin.tie (0); cout.tie (0);
#define OPEN freopen ("sale2.in", "r", stdin); freopen ("test.out", "w", stdout);
using namespace std;
constexpr int N = 5005;
int n, m;
ll ans;
struct Info {
    ll w, v;
    bool operator <(const Info& p) const {
        if (w == p.w) return v < p.v;
        return w < p.w;
    }
} a[N];

map <Info, int> mp;

priority_queue <ll, vector <ll>, greater <ll> > q1;
priority_queue <ll> q2;

int main () {
    OPEN IOS
    int c, t;
    cin >> c >> t;
    cin >> n >> m; ll _m = m;
    cerr << n << ' ' << m << '\n';
    F (i, 1, n) cin >> a[i].v;
    F (i, 0, (1 << n) - 1) {
        ans = 0LL, m = _m;
        F (j, 0, n - 1) {
            if (i & (1 << j)) a[j + 1].w = 2;
            else a[j + 1].w = 1;
        }
    int pos = n + 1;
    
    sort (a + 1, a + n + 1, [] (Info x, Info y) {
        return x.v * y.w > x.w * y.v;
    }) ;
    F (j, 1, n) cerr << a[j].w << ' '; cerr << '\n';
    F (j, 1, n) cerr << a[j].v << ' '; cerr << '\n';
    F (i, 1, n) {
        if (m >= a[i].w) {
            m -= a[i].w; ans += a[i].v;
            if (a[i].w == 1) q1.push (a[i].v);
        } else {
            q2.push (a[i].v);
        }
    }
    if (m) q1.push (0);
    ll ans0 = ans;
    while (q1.size () >= 2 && q2.size () >= 1) {
        ll w1 = q1.top (); q1.pop (); ll w2 = q1.top (); q1.pop ();
        ll w3 = q2.top (); q2.pop ();
        if (w1 + w2 < w3) {
            ans += w3 - w2 - w1;
        } else {
            break ;
        }
    }
    while (! q1.empty ()) q1.pop (); while (! q2.empty ()) q2.pop ();
    // cerr << i << ' ' << ans << ' ' << ans0 << '\n';
    if (ans != ans0) {
        cout << i << ' ' << ans << ' ' << ans0 << '\n';
        F (j, 0, n - 1) {
            cout << (i & (1 << j)) << ' '; 
        }cout << '\n';
    }
    }
}