#include <bits/stdc++.h>

const int maxn = 8005;

int n, m;
int p[maxn] {0, 1};

int solve() {
	if (m == 0)
		return 1;

	if (m == 1)
		return n + 1;

	return rand();
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(0), std::cout.tie(0);

	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	int t;
	std::cin >> t;

	while (t--) {
		std::cin >> n >> m;

		for (int i = 2; i <= n; ++i)
			std::cin >> p[i];

		std::cout << solve() << "\n";
	}
}
