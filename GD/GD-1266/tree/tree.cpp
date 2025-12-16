#include <bits/stdc++.h>
#define int long long
#define USE_FREOPEN
#define MUL_TEST
#define FILENAME "tree"
using namespace std;
int used[8005];

void solve() {
	int n, m;
	cin >> n >> m;
	if (m == 1) cout << n * (n + 1) / 2 << '\n';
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

