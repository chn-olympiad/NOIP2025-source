#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int inf = 0x3f3f3f3f;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const int N = 2e5 + 5;
const int mod = 998244353;
ll qpow(ll a, ll p) {
    ll res = 1, now = a;
    while(p > 0) {
        if(p & 1) res = (res * now) % mod;
        now = (now * now) % mod;
        p >>= 1;
    }
    return res;
}
void work() {
    ll n, m;
    cin >> n >> m;
    vector<ll> a(n+1, 0);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    ll ans = qpow(2, n);
    // for(ll i = 0; i < (1ll << n); i++) {
    //     vector<array<ll, 2>> b(n+1);
    //     for(ll j = 0; j < n; j++) {
    //         if(i & (1 << j)) {
    //             b[j][0] = a[j];
    //             b[j][1] = 2;
    //         }
    //         else {
    //             b[j][0] = a[j] * 2;
    //             b[j][1] = 1;
    //         }
    //     }
    //     int now = m;
    //     sort(b.begin(), b.end());
    //     for(int i = 0; i < n)
    //     for(int i = 0; i < n; i++) {
    //         if(now > 2) now -= b[i][1];
    //         else {
    //             if(i < n-1) {
    //                 if(b[i+1][1] > b[i][1]) ans = (ans + mod - 1) % mod;
    //                 break;
    //             }
    //         }
    //     }
    // }
    cout << ans << '\n';
}//play big heart
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, T = 1;
    cin >> c >> T;
    while(T--) {
        work();
    }
    return 0;
}