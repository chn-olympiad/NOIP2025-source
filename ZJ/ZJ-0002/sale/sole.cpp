#include <bits/stdc++.h>
#define mod % 998244353
#define add + 998244353
constexpr long long fpow(long long x, long long y, long long res = 1) {
	return y ? fpow(x * x mod, y >> 1, y & 1 ? res * x mod : res) : res;
}
long long p2w[10240], fact[10240], invf[10240];
void prepare() {
	p2w[0] = fact[0] = 1;
	for(int i = 1; i < 10240; i++)
		p2w[i] = p2w[i - 1] * 2 mod,
		fact[i] = fact[i - 1] * i mod;
	invf[10239] = fpow(fact[10239], add - 2);
	for(int i = 10239; i >= 1; i--)
		invf[i - 1] = invf[i] * i mod;
}
long long C(int x, int y) {
	return x < 0 || y < 0 || x < y ? 0 : fact[x] * invf[y] mod * invf[x - y] mod;
}
int n, m, a[5120];
int main() {
	int T;
	prepare();
	for(scanf("%*d%d", &T); T--; ) {
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
		std::sort(a + 1, a + n + 1);
		for(int i = 1; i <= n; i++)
			printf("%d ", a[i]);
		printf("\n");
		long long ans = 0;
		if(a[1] * 2 > a[n]) {
			//	w=1 first then w=2
			ans = 1;
			for(int i = 1; i <= n; i++) {
				if(m - i + 1 & 1 || i >= m || n + n - i <= m) {
					ans += C(n, i);
					continue;
				}
				//	choose 1 first then 2
				int c2 = m - i / 2;
				//	c2+1-th 2 < i-th 1
			}
		}
	}
	return 0;
}
