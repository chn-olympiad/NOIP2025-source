#include <bits/stdc++.h>

using namespace std;

constexpr int N = 5000;
constexpr int P = 998244353;

int C[N + 1][N + 1], pw[N + 1];
int testcase, test, n, m, a[N + 1];
int id[N + 1];

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	for (int i = 0; i <= N; i++)
		for (int j = 0; j <= i; j++) {
			if (!j || j == i)
				C[i][j] = 1;
			else
				C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % P;
		}
	pw[0] = 1;
	for (int i = 1; i <= N; i++)
		pw[i] = pw[i - 1] * 2LL % P;
	cin >> testcase >> test;
	while (test--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		iota(id + 1, id + 1 + n, 1);
		sort(id + 1, id + 1 + n, [](int u, int v) {
			return a[u] < a[v];
		});
		int ans = pw[n];
		for (int i = 1; i <= n; i++) {
			vector<int> pre, dep, suf;
			for (int j = 1; j <= n; j++) {
				if (j == i)
					continue;
				if (a[id[j]] > a[id[i]] || a[id[j]] == a[id[i]] && id[j] < id[i])
					pre.push_back(id[j]);
				else if (a[id[j]] * 2 <= a[id[i]])
					suf.push_back(id[j]);
				else
					dep.push_back(id[j]);
			}
//			cerr << id[i] << ":\n";
//			cerr << "pre: ";
//			for (int j : pre)
//				cerr << j << ' ';
//			cerr << '\n';
//			cerr << "dep: ";
//			for (int j : dep)
//				cerr << j << ' ';
//			cerr << '\n';
//			cerr << "suf: ";
//			for (int j : suf)
//				cerr << j << ' ';
//			cerr << '\n';
			int rem = dep.size(), tmp = (pw[suf.size()] + P) % P;
			reverse(suf.begin(), suf.end());
			auto it = suf.begin();
			for (int j : dep) {
				int l = pre.size(), r = pre.size() * 2 + rem - 1;
				while (it != suf.end() && a[*it] + a[j] >= a[id[i]]) {
					tmp = (tmp + P - pw[suf.end() - it - 1]) % P;
					it++;
				}
//				cerr << j << ": " << l << ' ' << r << ' ' << tmp << ' ' << suf.end() - it << '\n';
				if (l <= m - 2 && m - 2 <= r && a[j] < a[id[i]])
					ans = (ans + P - C[pre.size() + rem - 1][m - 2 - l] * 1LL * tmp % P) % P;
//				cerr << ans << "**\n";
				rem--;
			}
		}
		cout << ans << '\n';
	}
	return 0;
}