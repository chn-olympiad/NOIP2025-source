#include <iostream>
#include <cmath>

int n, q;
long long sum[50005], f[32][50005], lg[50005];

long long query(int l, int r) {
	return std::max(f[lg[r - l + 1]][l], f[lg[r - l + 1]][r - (1 << lg[r - l + 1]) + 1]);
}

void solve(int l, int r) {
	unsigned long long ans = 0;
	for (int i = 1; i <= n; i++) {
		long long res = -1e18;
		for (int j = std::max(i - r, 0); j < i && j + l <= n; j++)
			res = std::max(res, query(std::max(j + l, i), std::min(n, j + r)) - sum[j]);
		ans ^= (1ull * i * res);
	}
	std::cout<<ans<<"\n";
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	std::cin>>n;
	for (int i = 1; i <= n; i++) {
		int x; std::cin>>x;
		f[0][i] = sum[i] = sum[i - 1] + x;
		lg[i] = log2(i);
	}

	for (int i = 1; i <= lg[n]; i++)
		for (int j = 1; j + (1 << i) - 1 <= n; j++)
			f[i][j] = std::max(f[i - 1][j], f[i - 1][j + (1 << (i - 1))]);

	std::cin>>q;
	for (int i = 1; i <= q; i++) {
		int l, r; std::cin>>l>>r;
		solve(l, r);
	}
}