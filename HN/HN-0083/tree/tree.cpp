#include <bits/stdc++.h>

using namespace std;

const int N = 8005;

int T, n, h, a[N], ans, cnt[N], res;
vector<int> e[N];

void Solve(int x) {
	for (int y : e[x]) {
		Solve(y);
	}
	++cnt[a[x]];
	int k = 0;
	while (cnt[k]) {
		++k;
	}
	res += k;
}

void Dfs(int x) {
	if (x == n + 1) {
		res = 0;
		Solve(1);
		ans = max(ans, res);
		fill_n(cnt, n + 1, 0);
		return;
	}
	for (int i = 0; i < n; ++i) {
		a[x] = i, Dfs(x + 1);
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> T;
	while (T--) {
		cin >> n >> h, ans = 0;
		for (int i = 2, x; i <= n; ++i) {
			cin >> x;
			e[x].emplace_back(i);
		}
		Dfs(1);
		cout << ans << '\n';
		for (int i = 1; i <= n; ++i) {
			e[i].clear();
		}
	}
	return 0;
}