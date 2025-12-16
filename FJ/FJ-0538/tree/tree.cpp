#include <bits/stdc++.h>

int cnt[4003];

void solve() {
	int n, m; std::cin >> n >> m;
	memset(cnt, 0, sizeof(cnt));
	for(int i = 2; i <= n; ++i) {
		int p; std::cin >> p;
		++cnt[p];
	}
	int omax = 0, cnt2 = 0; long long ans = 0;
	for(int i = 2; i <= n; ++i) {
		if(cnt[i]) ans += cnt[i] + 2, omax = std::max(omax, cnt[i]), ++cnt2;
	}
	ans += omax + 2;
	std::cout << omax + n + cnt2 + 1 << '\n';
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t; std::cin >> t;
	for(; t; --t) {
		solve();
	}
	return 0;
}
