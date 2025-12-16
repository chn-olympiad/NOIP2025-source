#include <bits/stdc++.h>
#define all(x) x.begin (), x.end ()
#define x first
#define y second
using namespace std;
using ll = long long;
using db = double;
const int mod = 998244353;
const int N = 5e4 + 7;

template <typename T>
ostream & operator << (ostream &os, const vector <T> &a) {
    for (auto &v : a) os << v << ' ';
    return os;
}

template <typename T>
void cmax (T &a, const T &b) {if (a < b) a = b;}
template <typename T>
void cmin (T &a, const T &b) {if (a > b) a = b;}

ll qpow (ll a, ll b) {
    ll ans = 1;
    while (b) {
        if (b & 1) ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}

vector <ll> fac, ifac;
void init_fac () {
    fac.resize (N), ifac.resize (N);
    fac[0] = ifac[0] = 1;
    for (int i = 1; i < N; i++) fac[i] = fac[i - 1] * i % mod;
    ifac[N - 1] = qpow (fac[N - 1], mod - 2);
    for (int i = N - 2; i >= 1; i--) ifac[i] = ifac[i + 1] * (i + 1) % mod;
    
//    for (int i = 1; i <= 10; i++) cerr << fac[i] * ifac[i] % mod << ' ';
//    cerr << '\n';
}

ll C (int n, int m) {
    if (n < 0 || m > n || m < 0) return 0;
    return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}

vector <ll> b;

void init () {
    init_fac ();

    b.resize (N); b[0] = 1;
    for (int i = 1; i < N; i++) b[i] = b[i - 1] * 2 % mod;
}

void solve (int c) {
    int n, m; cin >> n >> m;
    vector <ll> a (n, 0ll);
    for (int i = 0; i < n; i++) cin >> a[i];
    sort (all(a));

    if (m == 2) {
        ll cnt = 0, x = a[n - 1] / 2;
        for (int i = 0; i < n - 1; i++) if (a[i] > x) {
            cnt = (cnt + b[max (0, i - 1)]) % mod;
        }
        cout << ((b[n] - cnt) % mod + mod) % mod << '\n';
        return ;
    }

    if (m == 2 * n - 1) {
        cout << b[n] << '\n';
        return ;
    }

    ll ans = 0;
    for (int i = 0; i < n; i++) {
        ll x = a[i] / 2, res = 0;
        int id = upper_bound (all(a), x) - a.begin ();
        
//        cerr << i << ' ' << id << '\n';

        for (int j = id; j < i; j++) {
            ll y = a[j] * 2;
            int id2 = lower_bound (all(a), y) - 1 - a.begin ();
            cmax (id2, i);
//            cerr << id2 << ' ';	
            auto id3 = upper_bound (all(a), a[i] - a[j]);
//            cerr << id3 - a.begin () << ' ';
            
            int sum = id2 - i;
//            cerr << n - id2 - 1 << ' ' << m - 2 - sum - (n - id2 - 1) << ' ';
			if ((m - 2 - sum - (n - id2 - 1)) > (n - id2 - 1) * 2) continue;
            res = (res + C ((m - 2 - sum - (n - id2 - 1)), n - id2 - 1) * b[(id3 == a.begin () ? 0 : id3 - 1 - a.begin ())] % mod) % mod;
//            cerr << res << '\n';
        }

        ans = (ans + res) % mod;
        
//        cerr << res << '\n';
    }

    cout << ((b[n] - ans) % mod + mod) % mod << '\n';
}

int main () {
    freopen ("sale.in", "r", stdin);
    freopen ("sale.out" , "w", stdout);
    ios :: sync_with_stdio (0);
    cin.tie (0), cout.tie (0);

	init ();

    int t = 1, c = 0;
    cin >> c >> t;
    while (t--) solve (c);
}