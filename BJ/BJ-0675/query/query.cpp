#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll MAXN = 3e3 + 5;
ll n,q;
ll a[MAXN];
ll s[MAXN];
ll zx[MAXN][MAXN];
ll k[MAXN];
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);     cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1 ;i <=n; i++) {
        cin >> a[i], s[i] = s[i - 1] + a[i];
    }
    cin >> q;
    while(q--) {
        ll l, r;
        cin >> l >> r;
        for(int i = 1; i <= n; i++)
            k[i] = -1e18;
        ull ans = 0;
        for(ll i = 1; i<= n; i++) {
            for(int len = l ;len <= r; len++)
                for(int start= i - len + 1; start <= i - 1; start++)
                    k[i] = max(k[i], s[start + len - 1] - s[start - 1]);
            ans ^= 1ull * i * k[i];
            // cout << k[i] << " " << zx[i] << " : ";
        }
        cout <<ans << "\n";
    }
    return 0;
}