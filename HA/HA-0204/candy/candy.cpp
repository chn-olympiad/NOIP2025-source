#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll n, m, ans, l, t = 0x7fffffffffffffff;
vector<ll> x;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		ll tx, ty;
		cin >> tx >> ty;
		t = min(tx + ty, t);
		x.push_back(tx);
	}
	sort(x.begin(), x.end());
	for (int i = 1; i < n; ++i) {
		x[i] += x[i - 1];
		if (x[i] > m) {
			l = i;
			break;
		}
	}
	if (!l) {
		l = n - 1;
	}
	ll ts = m / t;
	for (int i = 0; i <= ts; ++i) {
		ll tl = 0, tr = l, tt = m - i * t, ta = 0;
		while (tl < tr) {
			ll tm = (tl + tr) >> 1;
			if (x[tm] == tt) {
				ta = tm + 1;
				break;
			} else if (x[tm] < tt) {
				if (tt < x[tm + 1]) {
					ta = tm + 1;
					break;
				}
				tl = tm + 1;
			} else if (tt < x[tm]) {
				if (x[tm - 1] < tt) {
					ta = tm;
					break;
				}
				tr = tm - 1;
			}
		}
		ta += 2 * i;
		ans = max(ta, ans);
	}
	cout << ans;
	return 0;
}
