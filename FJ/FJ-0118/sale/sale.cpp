#include <bits/stdc++.h>
#define int long long
using namespace std;
/*
1 3 5

1 1 1 
1 2 1
1 2 2 
2 1 1 
2 2 1
2 2 2

1 1 2
2 1 2 // 不能全买，剩余1块钱没得买的

如果能全买 m >= n 
最多只能有(m - n)个2

m < n
能买到最大->刚好买完
如何刚好买完
不能全买且有奇数个1使 2 > 1 > 2 / 2则无法买完 
如何构造
统计一个数 比他大且1/2小于他的数的个数
如果一个数要是1，那么 
 
*/
const int MOD = 998244353;
int qpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}
	return res;
}
const int N = 5001;
int C[N][N];

void solve() {
	int n, m;
	cin >> n >> m;
	int cnt2 = (m - n); // 不合法至少 2 的数量
	vector<int> a(n + 1), b(n + 1);
	bool flagA = 1, flagB = 1;
	for (int i = 1; i <= n; ++i) cin >> b[i], a[i] = b[i] * 2;

	for (int i = 2; i <= n; ++i) if (a[i] != a[i - 1]) flagA = false;
	for (int i = 1; i <= n; ++i) if (a[i] <= 5e8) flagB = false;
	sort(a.begin(), a.end()), sort(b.begin(), b.end());
	if (flagA) {
		cout << qpow(2, n) << "\n";
		return;
	}
	vector<int> cnt(n + 1), ccnt(n + 1), pos(n + 1);
	for (int i = 1; i <= n; ++i) {
		pos[i] = upper_bound(a.begin(), a.end(), a[i]) - a.begin();
//		cnt[i] = lower_bound(bb.begin() + pos, bb.end(), a[i]) - bb.begin() - pos - 2;
//		cerr << pos[i]<< " " << upper_bound(b.begin() + pos[i], b.end(), a[i] - 1) - b.begin() - 1 << "\n";
		if (i == n || a[i] != a[i + 1])
		cnt[i] = upper_bound(b.begin() + pos[i], b.end(), a[i]) - b.begin() - 1 - pos[i] + 1;
		else
		cnt[i] = upper_bound(b.begin() + pos[i], b.end(), a[i] - 1) - b.begin() - 1 - pos[i] + 1;
		
//		ccnt[i] = upper_bound(b.begin() + pos[i], b.end(), a[i]) - lower_bound(b.begin() + pos[i], b.end(), a[i]);
	}
	if (n <= 10) {
		int ans = 0;
		vector<int> pls(n + 1);
		auto dfs = [&] (auto &&self, int step) -> void {
			if (step > n) {
//				for (int i = 1; i <= n; ++i) cout << pls[i] << " \n"[i == n];
				vector<pair<int, int>> ne(n + 1);
				vector<int> dp(m * 2 + 1);
				for (int i = 1; i <= n; ++i) {
					if (pls[i] == 2) ne[i] = {-b[i], 2};
					else ne[i] = {-a[i], 1};
				}
				sort(ne.begin() + 1, ne.end(), [] (pair<int, int> a, pair<int, int> b) {
					return a.first < b.first || (!(a.first < b.first) && a.second > b.second);
				});
//				for (auto [x, y] : ne) cout << x <<" " << y << "\n";
				int tm = m, ta = 0;
				for (int i = 1; i <= n; ++i) {
					if (tm >= ne[i].second) {
						tm -= ne[i].second;
						ta += -1ll * ne[i].first * ne[i].second;
					}
				}
				for (int i = 1; i <= n; ++i) {
					for (int j = m; j >= 0; --j) {
						if (j >= pls[i]) {
							dp[j] = max(dp[j], dp[j - pls[i]] + a[i]);
						}
					}
				}
				int dm = 0;
				for (int i = 0; i <= m; ++i) dm = max(dp[i], dm);
//				cout << tm << " " << ta << " " << dm << "\n";
				if (ta == dm) ans++;
				return;
			}
			for (int i = 1; i <= 2; ++i) {
				pls[step] = i;
				self(self, step + 1);
				pls[step] = 0;
			}
//			for (int i = 1; i <= n; ++i) cout << pls[i] << " \n"[i == n];
//			pls[step] = 1;
//			self(self, step + 1);
//			pls[step] = 0;
//			self(self, step + 1);
		};
		dfs(dfs, 1);
		cout << ans << "\n";
		return;
	}
	int notans = 0;
	if (flagB) {
		int cnt2 = (m - n + 1);
		if (m & 1) {
			for (int j = max(cnt2, 0ll); j <= n; ++j) { // 2的数量 
				if ((n - j) % 2 == 0)
					notans += C[n][j];
			}
		} else {
			for (int j = max(cnt2, 0ll); j <= n; ++j) {
				if ((n - j) % 2 == 1)
					notans += C[n][j];
			}
		}
	} else if (m == 2) {
		int cnt = 1;
		for (int i = 1; i <= n; ++i) {
			if (a[i] < a.back() && a[i] > b.back()) cerr << i << " ", cnt++, notans += qpow(2, n - cnt);
		}
	} else {
		int fixcnt = 0;
	for (int i = 1; i <= n; ++i) {
		if (cnt[i] >= 0) { // 第 i 个数为 1 .
			int t = 0;
			for (int j = pos[i]; j <= pos[i] + cnt[i]; ++j) {
				if (!cnt[j]) t++;
			}
			for (int j = 1; j <= t; j ++) { // j 个数为 2, 其余为 1
				// fixcnt + (t - j) 个 1 
//				cerr << i << " " << j << endl;
				int flex = n - 1 - (t - j) - max(j + fixcnt, cnt2);
//				cerr << j << " " << flex << " ";
				if (flex > 0) {
//					cerr <<  C[t][j] * qpow(2, flex) << " ";
					notans += C[t][j] * qpow(2, flex);
				}
//				cerr << "\n";

//				if (n - fixcnt - max(j, cnt2) > 0)
//					notans += qpow(2, n - 1 - max(fixcnt + cnt[i], cnt2));
			}
//			cerr << i << " " << t << "\n";
			fixcnt++; // 第 i 个数固定为 2 
		}
//		cout << cnt[i] << " \n"[i == 1];
	}
	}
	int ans = (qpow(2, n) % MOD - notans % MOD + MOD) % MOD;
	cout << ans << "\n";
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	for (int i = 0; i < N; ++i) C[i][0] = 1;
	for (int i = 1; i < N; ++i) {
		for (int j = 1; j <= i; ++j) {
			C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
//			cout << C[i][j] << " \n"[j == i];
		}
	}
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
