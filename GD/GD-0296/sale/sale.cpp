#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

namespace dzq {
	constexpr ll N = 5010, P = 998244353;
	ll c, t, n, m, ans = 0;
	array<ll, N << 1> fac, ifac;

	ll qpow(ll a, ll b) {
		ll res = 1;
		for(; b; b >>= 1, a = a * a % P) {
			res = res * (b & 1 ? a : 1) % P;
		}
		return res;
	}

	void init_fac(ll mx) {
		fac[0] = 1;
		for(ll i = 1; i <= mx; i++) {
			fac[i] = fac[i - 1] * i % P;
		}
		ifac[mx] = qpow(fac[mx], P - 2);
		for(ll i = mx; i; i--) {
			ifac[i - 1] = ifac[i] * i % P;
		}
	}

	ll C(ll a, ll b) {
		return a < b ? 0 : fac[a] * ifac[b] % P * ifac[a - b] % P;
	}	

	ll calc(ll a, ll b, ll c) { // a 是大数，b 是小数，要求总和为 c
		ll cnt1 = max(0ll, c - a - b), cnt2 = max(0ll, a + b - c), res = 0;
		for(; cnt1 <= a && cnt2 <= b; cnt1++, cnt2++) {
			res = (res + C(a, cnt1) * C(b, cnt2) % P) % P;
		}
		return res;
	}

	ll calc1(ll a, ll b, ll c) { // a 是大数，b 是小数，要求总和为 c
		ll cnt1 = max(0ll, c - a - b), cnt2 = max(0ll, a + b - c), res = 0;
		for(; cnt1 <= a && cnt2 <= b; cnt1++, cnt2++) {
			res = (res + C(a, cnt1) * C(b, cnt2) % P) % P;
		}
		return res;
	}

	array<ll, N << 1> a, w, id, dp;

	bool check() {
		ll sum = 0, k = m, lst = 0;
		for(ll i = 1; i <= n; i++) {
			id[i] = i;
		}
		sort(id.begin() + 1, id.begin() + n + 1, [&](ll x, ll y){ return a[x] * w[y] > a[y] * w[x]; });
		for(ll _i = 1; _i <= n; _i++) {
			ll i = id[_i];
			if(k >= w[i]) {
				sum += a[i], k -= w[i];
				if(w[i] == 1) {
					lst = a[i];
				}
			} else {
				if(!lst) {
					return 1;
				}
				ll nxt = 0;
				for(ll _j = _i + 1; _j <= n; _j++) {
					ll j = id[_j];
					if(w[j] == 1) {
						nxt = a[j];
						break;
					}
				}
				return lst + nxt >= a[i];
			}
			if(k == 0) {
				return 1;
			}
		}
		return 1;
	}

	void dfs(ll pos) {
		if(pos == n + 1) {
			ll tmp = check();
			ans += tmp;
			return;
		}
		w[pos] = 1;
		dfs(pos + 1);
		w[pos] = 2;
		dfs(pos + 1);
	}

	void bf() {
		dfs(1);
		cout << ans << '\n';
	}

	void work() {
		ans = 0;
		cin >> n >> m;
		for(ll i = 1; i <= n; i++) {
			cin >> a[i];
		}
		sort(a.begin() + 1, a.begin() + n + 1, greater<int>());
		if(m == 2) {
			for(ll i = 1, j = 1, k = 1; i <= n; i++) {
				while(j <= n && a[j] * 2 > a[i]) {
					j++;
				}
				while(a[k] > a[i]) {
					k++;
				}
				if(a[i] == a[i + 1]) {
					continue;
				}
				ans = (ans + calc(i - 1, j - i - 1, m - 1) * qpow(2, n - j + 1) % P) % P;
				for(ll k = j - 1, l = j - 1, sum = 0; k > i; k--) {
					while(l < n && a[k] + a[l + 1] >= a[i]) {
						l++, sum = (sum + qpow(2, n - l)) % P;
					}
					ans = (ans + P - calc1(i - 1, k - i - 1, m - 2) * sum % P) % P;
				}
			}
			cout << (qpow(2, n) + P - ans) % P << '\n';
		} else {
			bf();
		}
	}

	void main() {
		cin >> c >> t;
		init_fac(10000);
		while(t--) {
			work();
		}
	}
}

int main() {
	freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	dzq::main();
}
