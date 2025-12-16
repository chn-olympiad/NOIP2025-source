#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int inf = 0x3f3f3f3f;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const int N = 2e5 + 5;
const unsigned long long mod = 1ll << 64;
void work() {
    int n, q;
    cin >> n;
    vector<ll> a(n+1, 0);
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        a[i] += a[i-1];
    }

    cin >> q;
    while(q--) {
        int ql, qr;
        unsigned long long ans = 0;
        vector<ll> k(n+1, -INF);
        cin >> ql >> qr;
        for(int l = 1; l <= n; l++) {
            for(int r = l; r <= n; r++) {
                if(r-l+1 > qr || r-l+1 < ql) continue;
                for(int i = l; i <= r; i++) {
                    k[i] = max(k[i], a[r] - a[l-1]);
                }
            }
        }
        for(int i = 1; i <= n; i++) {
            ans ^= (i * k[i]);
        }
        cout << ans << '\n';
    }
}
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;
    // cin >> T;
    while(T--) {
        work();
    }
    return 0;
}