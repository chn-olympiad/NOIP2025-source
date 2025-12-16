#include <bits/stdc++.h>
using namespace std;

#define int long long
#ifndef LOCAL_TEST
#define endl '\n'
#endif

const int MAXN = 3e3 + 5;
int n, q, a[MAXN], f[MAXN][MAXN], ans[MAXN][MAXN];

using ull = unsigned long long;

void work() {
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	for (int j = 1; j <= n; ++j) {
		for (int i = 1; i < j; ++i) f[i][j] = INT_MIN;
		for (int i = j; i <= n; ++i) {
			f[i][j] = f[i - 1][j - 1] + a[i];
		}
	}
	// cout << "inited" << endl;
	for (int j = 1; j <= n; ++j) {
		deque<int> q;
		for (int i = 1; i <= n; ++i) {
			while (q.size() && q.front() < i) q.pop_front();
			if (i + j - 1 <= n) {
				int k = i + j - 1;
				while (q.size() && f[q.back()][j] <= f[k][j]) q.pop_back();
				q.push_back(k);
			}
			ans[i][j] = f[q.front()][j];
			// cout << "j=" << j << " i=" << i << " " << q.front() << endl;
		}
	}
	// for (int i = 1; i <= n; ++i) {
	// 	for (int j = 1; j <= n; ++j) {
	// 		cout << ans[i][j] << ' ';
	// 	}
	// 	cout << endl;
	// }
	// cout << "ok!" << endl;
	cin >> q;
	while (q--) {
		int l, r; cin >> l >> r;
		ull anss = 0;
		for (int i = 1; i <= n; ++i) {
			int tmp = INT_MIN;
			for (int j = l; j <= r; ++j) {
				tmp = max(tmp, ans[i][j]);
			}
			ull x = 0;
			if (tmp < 0) x = tmp;
			else x = tmp;
			anss = anss ^ (x * i);
			// cout << '\t' << i << ' ' << tmp << endl;
		}
		cout << anss << endl;
	}
}

signed main() {
#ifndef LOCAL_TEST
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	work();

	return 0;
}
