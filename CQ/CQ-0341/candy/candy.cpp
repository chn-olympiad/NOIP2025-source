#include <bits/stdc++.h>
#define all(x) x.begin (), x.end ()
#define x first
#define y second
using namespace std;
using ll = long long;
using db = double;
const int inf = 1e9 + 7;
const ll INF = (ll) (1e18) + 7;

template <typename T>
ostream & operator << (ostream &os, const vector <T> &a) {
    for (auto &v : a) os << v << ' ';
    return os;
}

template <typename T>
void cmax (T &a, const T &b) {if (a < b) a = b;}
template <typename T>
void cmin (T &a, const T &b) {if (a > b) a = b;}

void init () {
    
}

void solve () {
    int n; ll m; cin >> n >> m;
    vector <pair <ll, ll>> a (n, pair <ll, ll> (0ll, 0ll));
    for (auto &v : a) cin >> v.x >> v.y;
    sort (all(a));

    ll minn = INF;
    for (int i = 0; i < n; i++) cmin (minn, a[i].x + a[i].y);

    ll ans = (m / minn) * 2, sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i].x;
        cmax (ans, i + 1 + ((m - sum) / minn) * 2);
    }

    cout << ans << '\n';
}

int main () {
    freopen ("candy.in", "r", stdin);
    freopen ("candy.out" , "w", stdout);
    ios :: sync_with_stdio (0);
    cin.tie (0), cout.tie (0);

    int t = 1;
    // cin >> t;
    while (t--) solve ();
}