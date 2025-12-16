#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5010;
const ll mod = 998244353;

int n, m;
ll ans, w[N], a[N];

ll expmod(ll a, ll b) {
    ll res = 1 % mod;
    while(b) {
        if (b & 1) res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}

void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	cout << expmod(2, n) << "\n";
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
