#include <stdio.h>
#include <iostream>

constexpr int MOD = 998244353;
constexpr int N = 5010;
int a[N];
int pow2[N];

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	std::iostream::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	std::cerr.tie(0);
	int c;
	std::cin >> c;
	int t;
	std::cin >> t;
	pow2[0] = 1;
	for (int i = 1; i <= 5000; ++i)
		pow2[i] = 2ll * pow2[i - 1] % MOD;
	while (t--) {
		int n;
		std::cin >> n;
		int m;
		std::cin >> m;
		for (int i = 1; i <= n; ++i)
			std::cin >> a[i];
		std::cout << pow2[n] << '\n';
	}
	return 0;
}

