#include <bits/stdc++.h>
#define mod % 998244353
#define add + 998244353
long long p2w[10240];
void prepare() {
	p2w[0] = 1;
	for(int i = 1; i < 10240; i++)
		p2w[i] = p2w[i - 1] * 2 mod;
}
int n, m, a[5120];
int main() {
	freopen("sale.in", "rb", stdin);
	freopen("sale.out", "wb", stdout);
	int T;
	prepare();
	for(scanf("%*d%d", &T); T--; ) {
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
		std::sort(a + 1, a + n + 1);
		long long ans = 0;
		if(m == 2) {
			ans = p2w[n];
			for(int i = 0; i < n; i++)
				for(int j = i + 1; j < n; j++)
					if(a[i] + a[j] < a[n] && a[j] * 2 > a[n])
						ans -= i ? p2w[i - 1] : 1;
		} else if(a[1] == a[n] || m >= 2 * n - 1)
			ans = p2w[n];
		else {
			int Tn = 1 << n;
			for(int i = 0; i < Tn; i++) {
				static std::vector<int> e, f;
				e.clear(), f.clear(), e.push_back(0), f.push_back(0);
				for(int j = 1; j <= n; j++)
					(i >> j - 1 & 1 ? e : f).push_back(a[j]);
				int dm = m, lst1 = -1;
				while(dm > 1) {
					if(e.size() == 1 && f.size() == 1)
						dm = 0;
					else if(e.back() / 2 >= f.back())
						e.back(), dm -= 2, e.pop_back();
					else
						lst1 = f.back(), dm -= 1, f.pop_back();
				}
				ans += dm == 0 || dm == 1 && (lst1 == -1 || f.back() + lst1 >= e.back());
			}
		}
		printf("%lld\n", (ans mod add) mod);
	}
	return 0;
}
