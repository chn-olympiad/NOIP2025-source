#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MAXN = 5010, MOD = 998244353;
int n, m, a[MAXN];

inline int qpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = 1ll * res * a % MOD;
		a = 1ll * a * a % MOD;
		b >>= 1;
	}
	return res;
}

namespace work1 {
	#define int long long
	struct Node {
		int a, w;
	}b[MAXN];
	int ans, f[15];
	void calc() {
		for (int i = 1; i <= n; i++) {
			b[i].a = a[i];
		}
		sort(b + 1, b + n + 1, [](const Node &a, const Node &b) {
			return a.a * b.w > b.a * a.w;
		});

		int ans1 = 0, sum = 0;
		for (int i = 1; i <= n; i++) {
			if (sum + b[i].w <= m) {
				sum += b[i].w;
				ans1 += b[i].a;
			}
		}

		memset(f, 0, sizeof(f));
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= b[i].w; j--) {
				f[j] = max(f[j], f[j - b[i].w] + b[i].a);
			}
		}

		// cerr << ans1 << " " << ans2 << endl;

		if (ans1 == f[m]) ans++;
	}
	void solve() {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}

		ans = 0;
		for (int i = 0; i < (1 << n); i++) {
			for (int j = 0; j < n; j++) {
				if (i >> j & 1) b[j + 1].w = 1;
				else b[j + 1].w = 2;
			}
			calc();
		}

		cout << ans << endl;
	}
	#undef int
}

namespace work2 {
	void solve() {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
	}
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);

	int c, t; cin >> c >> t;
	while (t--) {
		if (c <= 5) {
			work1::solve();
			// work1::init();
		}
		else if (c == 18) {
			cin >> n >> m;
			for (int i = 1; i <= n; i++) {
				cin >> a[i];
			}
			cout << qpow(2, n) << endl;
		}
		// else if ((c >= 7 && c <= 9) || (c == 14) || (c == 15)) {
		// 	work2::solve();
		// 	work2::init();
		// }
	}

	return 0;
}