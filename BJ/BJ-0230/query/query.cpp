#define FLAG
#include <iostream>
#define int long long
int a[50010];
int n;
inline void main2() {
	;
}
signed main() {
	static int f[50010][40];
	std::ios::sync_with_stdio(false);
	std::cin.tie(0), std::cout.tie(0);
	int n, q, L, R;
	std::cin >> n;
	for (int i = 1; i <= n; i++)
		std::cin >> a[i];
#ifndef FLAG
	if (n <= 3000) {
		main2();
		return 0;
	}
#endif
	for (int i = 1; i <= n; i++)
		a[i] += a[i - 1];
	for (int i = 1; i <= n; i++) {
		f[i][0] = -0x3f3f3f3f3f3f3f3f;
		for (int j = 1; j <= 32 && i + j - 1 <= n; j++)
			f[i][j] = std::max(f[i][j - 1], a[i + j - 1]);
	}
	std::cin >> q;
	while (q--) {
		std::cin >> L >> R;
		unsigned long long ans = 0;
		for (int i = 1; i <= n; i++) {
			long long res = -0x3f3f3f3f3f3f3f3f;
			for (int l = std::max(i - R + 1, 1LL); l <= i; l++) {
				int rmi = std::max(l + L - 1, i);
				int rma = std::min(l + R - 1, n);
				if (rmi > rma) continue;
				res = std::max(res, f[rmi][rma - rmi + 1] - a[l - 1]);
			}
			ans ^= i * static_cast<unsigned long long>(res);
		}
		std::cout << ans << '\n';
	}
	return 0;
}