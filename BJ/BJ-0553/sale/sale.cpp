#include<cstdio>
#include<algorithm>
using LL = long long;
const int MOD = 998244353;
const int N = 5005;
int C, t;
int n, m;
int a[N];
int qp(int a, int n) {
	int s = 1;
	while (n) {
		if (n & 1)
			s = 1LL * s * a % MOD;
		a = 1LL * a * a % MOD;
		n >>= 1;
	}
	return s;
}
void workA() {
	printf("%d\n", qp(2, n));
}
bool cmp(int x, int y) {
	return x > y;
}
int b[N], c[N], bcnt, ccnt;
LL sb[N], sc[N];
void work() {
	LL ret = 0;
	for (int s = 0; s < (1 << n); ++s) {
		bcnt = ccnt = 0;
		for (int i = 0; i < n; ++i) {
			if ((s >> i) & 1)
				b[++bcnt] = a[i];
			else
				c[++ccnt] = a[i];
		}
		for (int i = 1; i <= bcnt; ++i)	
			sb[i] = sb[i - 1] + b[i];
		for (int i = 1; i <= ccnt; ++i)
			sc[i] = sc[i - 1] + c[i];
		LL ans = 0;
		for (int i = 0; i <= bcnt && 2 * i <= m; ++i) {
			ans = std::max(ans, sb[i] + sc[std::min(m - 2 * i, ccnt)]);
		}
		LL anst = 0;
		int i = 1;
		int j = 1;
		int mb = m;
		while (i <= bcnt && j <= ccnt) {
			if (b[i] < c[j] * 2) {
				if (m >= 1) {
					--m;
					anst += c[j];
				}
				++j;
			} else if (b[i] > c[j] * 2) {
				if (m >= 2) {
					m -= 2;
					anst += b[i];
				}
				++i;
			} else {
				if (m >= 2) {
					m -= 2;
					anst += b[i];
				}
				++i;
			}

		}
		for (; i <= bcnt; ++i) {
			if (m >= 2) {
				m -= 2;
				anst += b[i];
			}
		}
		for (; j <= ccnt; ++j) {
			if (m >= 1) {
				--m;
				anst += c[j];
			}
		}
		m = mb;
		if (ans == anst)
			ret = (ret + 1) % MOD;
	}
	printf("%lld\n", ret);
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d %d", &C, &t);
	while (t--) {
		scanf("%d %d", &n, &m);
		for (int i = 0; i < n; ++i)
			scanf("%d", &a[i]);
		std::sort(a, a + n, cmp);
		if (C == 18) {
			workA();
		} else if (C == 16) {
			workA();
		} else {
			work();
		}
	}
	return 0;
}