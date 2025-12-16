#include<bits/stdc++.h>
using namespace std;

using ll = long long;
const ll MOD = 998244353;
ll qpow(ll a, ll x) {
	ll ret = 1;
	while (x) {
		if (x & 1) ret = ret * a & MOD;
		a = a * a % MOD;
		x >>= 1;
	}
	return ret;
}

const ll N = 5e3+10;

ll c, T, n, m, a[N], w[N];
struct Node {
	ll a, w;
	double rat() const {
		return (double)a / w;
	}
	bool operator< (Node o) const {
		if (std::abs(rat() - o.rat()) < 1e-5) return a < o.a;
		return rat() < o.rat();
	}
};
priority_queue<Node> pq;
ll dp[20];

void solve() {
	// read
	cin >> n >> m;
	for (ll i = 1; i <= n; ++i) cin >> a[i];
	
	// a_i same
	if (c == 18) {
		cout << qpow(2, n);
		return;
	}
	// no all(w_i == 2), equals to all valid
	if (c == 16) {
		cout << qpow(2, n);
		return;
	}
	// m == 2
	if (c == 7 || c == 8 || c == 9 || c == 14 || c == 15) {
		
	}
	// little n
	if (c <= 5) {
		ll ans = 0;
		for (ll p = 0; p < 1 << n; ++p) {
/*
			cout << "======================\n";
			cout << n << ' ' << m << '\n';
//*/
			while (pq.size()) pq.pop();
			for (ll i = 1; i <= n; ++i) {
				w[i] = (p >> (i - 1) & 1) + 1;
/*
				cout << w[i] << ' ';
//*/
				pq.push({a[i], w[i]});
			}
/*
			cout << '\n';
//*/
			ll Rans = 0, Rm = m;
			while (pq.size()) {
/*
				cout << pq.top().a << ' ' << pq.top().w << '\n';
//*/
				Rm -= pq.top().w;
				if (Rm < 0) Rm += pq.top().w;
				else Rans += pq.top().a;
				pq.pop();
			}
			memset(dp, 0, sizeof dp);
			for (ll i = 1; i <= n; ++i) {
				for (ll j = m; j >= w[i]; --j) {
					dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
				}
			}
			ll Mans = 0;
			for (ll i = 0; i <= m; ++i) {
				Mans = max(Mans, dp[i]);
			}
			ans += (Mans <= Rans);
/*
			cout << Rans << ' ' << Mans << '\n';
//*/
		}
		cout << ans << '\n';
		return;
	}
}

int main() {
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	cin >> c >> T;
	while (T--) solve();

	return 0;
}

