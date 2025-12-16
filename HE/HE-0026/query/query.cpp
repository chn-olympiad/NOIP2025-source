#include <bits/stdc++.h>
using namespace std;

bool bg;

typedef long long ll;
typedef unsigned long long ull;
const int MAXN = 5e4 + 10;
int n, q, a[MAXN];

namespace work1 {
	typedef pair<ll, ll> pii;
	const int MAXN = 3010;
	pii que[MAXN];
	ll s[MAXN];
	int hd, tl;
	ll ans[MAXN][MAXN];
	void solve() {
		memset(ans, 0xc0, sizeof(ans));
		for (int i = 1; i <= n; i++) {
			s[i] = s[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i++) {
			hd = 1; tl = 0;
			for (int j = 1; j <= n; j++) {
				while (hd <= tl && que[hd].first + i - 1 < j) hd++;
				if (j + i - 1 <= n) {
					while (hd <= tl && que[tl].second < s[j + i - 1] - s[j - 1]) tl--;
					que[++tl] = {j, s[j + i - 1] - s[j - 1]};
				}
				ans[j][i] = que[hd].second;
			}
		}

		// for (int i = 1; i <= n; i++) {
		// 	for (int j = 1; j <= n; j++) {
		// 		cout << i << " " << j << " " << ans[i][j] << endl;
		// 	}
		// }

		for (int i = 1; i <= q; i++) {
			int l, r; cin >> l >> r;
			ull res = 0;
			for (int j = 1; j <= n; j++) {
				ll maxn = -1e18;
				for (int k = l; k <= r; k++) {
					maxn = max(maxn, ans[j][k]);
				}
				// cerr << j << " " << maxn << endl;
				res ^= 1ull * j * maxn;
			}
			cout << res << '\n';
		}
	}
}

namespace work2 {
	typedef pair<ll, ll> pii;
	pii que[MAXN];
	ll s[MAXN];
	int hd, tl;
	vector<ll> ans[MAXN];
	set<int> qs;
	pii qq[MAXN];
	void solve() {
		for (int i = 1; i <= q; i++) {
			int l, r; cin >> l >> r;
			qq[i] = {l, r};
			for (int j = l; j <= r; j++) {
				qs.insert(j);
			}
		}

		for (int i = 1; i <= n; i++) {
			ans[i].resize(qs.size() + 1, -1e18);
		}
		for (int i = 1; i <= n; i++) {
			s[i] = s[i - 1] + a[i];
		}
		int cnt = 0;
		for (int i : qs) {
			cnt++;
			hd = 1; tl = 0;
			for (int j = 1; j <= n; j++) {
				while (hd <= tl && que[hd].first + i - 1 < j) hd++;
				if (j + i - 1 <= n) {
					while (hd <= tl && que[tl].second < s[j + i - 1] - s[j - 1]) tl--;
					que[++tl] = {j, s[j + i - 1] - s[j - 1]};
				}
				ans[j][cnt] = que[hd].second;
			}
		}

		// for (int i = 1; i <= n; i++) {
		// 	for (int j = 1; j <= n; j++) {
		// 		cout << i << "  << j << " " << ans[i][j] << endl;
		// 	}
		// }

		for (int i = 1; i <= q; i++) {
			int tmp = 1;
			auto it = qs.begin();
			while (*it != qq[i].first) {
				tmp++; it++;
			}
			ull res = 0;
			for (int j = 1; j <= n; j++) {
				ll maxn = -1e18;
				for (int k = qq[i].first; k <= qq[i].second; k++) {
					maxn = max(maxn, ans[j][k - qq[i].first + tmp]);
				}
				res ^= 1ull * j * maxn;
			}
			cout << res << '\n';
		}
	}
}

bool ed;

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);

	cerr << (&ed - &bg) / 1048576 << endl;

	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	cin >> q;

	if (n <= 3000) {
		work1::solve();
	}
	else {
		work2::solve();
	}

	return 0;
}