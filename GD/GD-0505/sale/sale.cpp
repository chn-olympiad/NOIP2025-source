#include <bits/stdc++.h>
#define ms0(a) memset((a), 0, sizeof(a))
using namespace std;
typedef long long ll;
const int N = 10005;
const int _N = N + 5;
const ll MOD = 998244353;
ll qpow(ll a, ll b) {
	ll bs = a, ans = 1;
	while(b) {
		if(b & 1) ans *= bs; ans %= MOD;
		b >>= 1; 
		bs *= bs; bs %= MOD;
	}
	return ans;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t; cin >> c >> t;
	while(t--) {
		int n, m; cin >> n >> m;
		cout << qpow(2, n) << endl;
	}
	return 0;
}
