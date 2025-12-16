#include <bits/stdc++.h>
constexpr long long Inf = acosl(-1) * 1E18L;
int n, q, a[51200];
long long sa[51200], ssa[51200][32][32];
void prepare32() {
	for(int i = 1; i <= n; i++) {
		long long v[32] = {};
		std::fill(v, v + 32, -Inf);
		for(int l = 1; l <= 32; l++)
			for(int di = i - l; di < i; di++)
				if(di >= 0 && di + l <= n)
					v[l - 1] = std::max(v[l - 1], sa[di + l] - sa[di]);
		for(int l = 0; l < 32; l++) {
			ssa[i][l][l] = v[l];
			for(int r = l + 1; r < 32; r++)
				ssa[i][l][r] = std::max(ssa[i][l][r - 1], v[r]);
		}
	}
}
int main() {
	freopen("query.in", "rb", stdin);
	freopen("query.out", "wb", stdout);
	scanf("%d", &n);
	for(int i = 1; i <= n; i++)
		scanf("%d", &a[i]), sa[i] = sa[i - 1] + a[i];
	prepare32(), scanf("%d", &q);
	for(int l, r; q--; ) {
		scanf("%d%d", &l, &r);
		unsigned long long ans = 0;
		if(l == r) {
			static int q[51200];
			static long long vq[51200];
			int qh = 0, qt = 0;
			for(int i = 1; i <= n; i++) {
				if(i + l - 1 <= n) {
					long long vi = sa[i + l - 1] - sa[i - 1];
					for(; qh < qt && vq[qt - 1] <= vi; qt--);
					q[qt] = i, vq[qt] = vi, qt++;
				}
				for(; q[qh] <= i - l; qh++);
				ans ^= 1ULL * i * vq[qh];
			}
		} else if(r <= 32)
			for(int i = 1; i <= n; i++)
				ans ^= 1ULL * i * ssa[i][l - 1][r - 1];
		else {
			static long long en[51200];
			std::fill(en, en + n + 3, -Inf);
			for(int i = 1; i <= n; i++) {
				for(int t = l; t <= r && i + t - 1 <= n; t++)
					en[i + t - 1] = std::max(en[i + t - 1], sa[i + t - 1] - sa[i - 1]);
				ans ^= 1ULL * i * *std::max_element(en + i, en + n + 3);
			}
		}
		printf("%llu\n", ans);
	}
	return 0;
}
