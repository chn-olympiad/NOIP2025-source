#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

namespace dzq {
	constexpr ll N = 3010;
	array<ll, N> a;
	ll n, q, l, r, pos;
	void main() {
		cin >> n;
		for(ll i = 1; i <= n; i++) {
			cin >> a[i];
		}
		cin >> q;
		while(q--) {
			cin >> l >> r >> pos;
			ll ans = 0;
			for(ll i = pos - r + 1; i <= pos - l + 1; i++) {
				for(ll j = i, sum = 0; j <= i + r - 1; j++) {
					sum += a[j];
					if(j >= pos && (j - i + 1) >= l && (j - i + 1) <= r) {
						ans = max(ans, sum);
					}
				}
			}
			cout << ans << '\n';
		}
	}
}

int main() {
	freopen("query.in", "r", stdin), freopen("query.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	dzq::main();
}
