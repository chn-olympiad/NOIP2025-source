#include <bits/stdc++.h>
#define ll long long
#define db double
#define ull unsigned long long
#define uint unsigned int

#define endl "\n"
#define all(x) x.begin(), x.end()
#define all1(x) x.begin() + 1, x.end()

#define pii pair<int, int>
#define pll pair<ll, ll>

using namespace std;

const int inf = 2e9;
const ll INf = 2e18;
const int mod = 998244353;
const db eps = 1e-6;
const int maxn = 1e5 + 5;
const int N = 1e7 + 7;

ll c[5005][5005];

void init_c() {
    c[0][0] = 1;
    for (int i = 1; i <= 5000; i++) {
        c[i][0] = c[i][i] = 1;
        for (int j = 1; j < i; j++) c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % mod;
    }
}

ll qpow(ll a, ll b) {
    ll ans = 1;
    while (b) {
        if (b & 1) ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}

void solve() {
    ll n, m; cin >> n >> m;
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    
    sort(all1(a), greater<ll>());
    a.push_back(0);
    ll ans = qpow(2, n);
    for (int i = 1; i <= n; i++) {
        if (i - 1 > m - 2) break;
        // cout << "i" << ' ' << i << endl;
        for (int j = i + 1; j <= n; j++) {
            if (a[j] < a[i] && a[j] * 2 > a[i]) {
                // cout << "j" << ' ' << j << endl;

                int l = j + 1, r = n + 1, k;
                while (l <= r) {
                    int mid = (l + r) >> 1;
                    if (a[j] + a[mid] < a[i]) r = mid - 1, k = mid;
                    else l = mid + 1;
                }

                ll rest = i - 1;
                ll must = m - 2 - rest;
                rest += j - i - 1;
                ans = (ans - c[rest][must] * qpow(2, n - k + 1) + mod) % mod;

                // for (int k = j + 1; k <= n + 1; k++) {
                //     if (a[j] + a[k] < a[i]) {
                //         // cout << "k2" << ' ' << k << endl;
                //         ll rest = i - 1;
                //         ll must = m - 2 - rest;
                //         rest += j - i - 1;
                //         // if (c[rest][must] * qpow(2, n - k + 1)) {
                //         //     cerr << i << ' ' << j << ' ' << k << ' ' << rest << ' ' << must << ' ' << j - i - 1 << endl;
                //         //     cerr << c[rest][must] << ' ' << qpow(2, n + 1 - k) << endl;
                //         // }
                //         ans -= (c[rest][must] * qpow(2, n - k + 1)) % mod;
                //         break;
                //     }
                // }
            }
        }
    }

    cout << ans << endl;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    init_c();

    int C, T = 1;
    cin >> C >> T;

    // for (int i = 0; i <= 10; i++) {
    //     for (int j = 0; j <= i; j++) cout << c[i][j] << ' ';
    //     cout << endl;
    // }

    while (T--) {
        solve();
    }

    return 0;
}

/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 6
483903342 335678433 241951671 241951671 251607302

0 1
3 2
1 3 5

0 1
5 8
22 22 38 27 44

0 1 
5 4
246265333 244638229 387883731 1627104 222404964
*/
