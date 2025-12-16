#include <bits/stdc++.h>
#define int long long
#define USE_FREOPEN
//#define MUL_TEST
#define FILENAME "query"
using namespace std;
int k[30005], a[50005], sa[50005];

void solve() {
	int n;
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		sa[i] = sa[i - 1] + a[i];
	}
	int q;
	cin >> q;
	while (q--) {
		int l, r;
		cin >> l >> r;
		for (int i = 1; i <= n; i++) {
			k[i] = -1e18;
		}
		for (int i = l; i <= r; i++) {
			for (int j = 1; j <= n - i + 1; j++) {
				for (int p = j; p <= i + j - 1; p++) {
					k[p] = max(k[p], sa[i + j - 1] - sa[j - 1]);
				}
			}
		}
		unsigned int ans = 0;
		for (int i = 1; i <= n; i++) {
			ans ^= (unsigned int)i * k[i];
		}
		cout << ans << '\n';
	}
}

signed main() {
	#ifdef USE_FREOPEN
		freopen(FILENAME ".in", "r", stdin);
		freopen(FILENAME ".out", "w", stdout);
	#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);

	int _ = 1;
	#ifdef MUL_TEST
		cin >> _;
	#endif
	while (_--) {
		solve();
	}
	_^=_;
	return (0^_^0);
}

