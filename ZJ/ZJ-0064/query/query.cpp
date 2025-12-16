#include <iostream>
using namespace std;
const int maxn = 5e4 + 10;
inline int read() {
	int res = 0, f = 1; char c = getchar();
	while (!isdigit(c) && c != '-') c = getchar();
	if (c == '-') f = -1, c = getchar();
	while (isdigit(c)) res = (res << 1) + (res << 3) + (c ^ 48), c = getchar();
	return f * res;
}
int n, a[maxn];
long long s[maxn];
int q, l[maxn], r[maxn];
long long ans[maxn];
int Q[maxn], L, R, ok = 1;
long long aans[33][maxn], c[maxn];
unsigned long long rres[33][33];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for (int i = 1; i <= n; i++) {
		a[i] = read();
		s[i] = s[i - 1] + a[i];
	}
	q = read();
	for (int p = 1; p <= q; p++) {
		l[p] = read(), r[p] = read();
		if (n > 3000 && l[p] != r[p]) ok = 0;
	}
	if (ok) {
		for (int p = 1; p <= q; p++) {
			if (n <= 3000) {
				unsigned long long res = 0;
				for (int i = 1; i <= n; i++) ans[i] = -1e18;
				for (int i = 1; i <= n; i++) {
					int now = min(n, i + r[p] - 1);
					long long maxx = -1e18;
					for (int j = min(n, i + r[p] - 1); j >= i + l[p] - 1; j--) {
						if (s[j] > maxx) {
							for (int k = now; k > j; k--) {
								ans[k] = max(ans[k], maxx - s[i - 1]);
							}
							maxx = s[j]; now = j;
						}
					}
					for (int k = now; k >= i; k--) {
						ans[k] = max(ans[k], maxx - s[i - 1]);
					}
				}
				for (int i = 1; i <= n; i++) {
					res ^= 1ull * i * ans[i];
					ans[i] = 0;
				}
				printf("%llu\n", res);
			} else if (l[p] == r[p]) {
				unsigned long long res = 0;
				for (int i = 1; i <= n; i++) ans[i] = -1e18;
				L = 1, R = 0;
				for (int i = 1; i <= n; i++) {
					if (i + l[p] - 1 <= n) {
						while (L <= R && s[Q[R] + l[p] - 1] - s[Q[R] - 1] <= 
							s[i + l[p] - 1] - s[i - 1]) R--;
						Q[++R] = i;
					}
					ans[i] = s[Q[L] + l[p] - 1] - s[Q[L] - 1];
					while (L <= R && Q[L] + l[p] - 1 <= i) L++;
				}
				for (int i = 1; i <= n; i++) {
					res ^= 1ull * i * ans[i];
					ans[i] = 0;
				}
				printf("%llu\n", res);
			} 
		}
		return 0;
	}
	for (int ll = 1; ll <= 32; ll++) {
		for (int i = 1; i <= n; i++) aans[ll][i] = -1e18;
		L = 1, R = 0;
		for (int i = 1; i <= n; i++) {
			if (i + ll - 1 <= n) {
				while (L <= R && s[Q[R] + ll - 1] - s[Q[R] - 1] <= 
					s[i + ll - 1] - s[i - 1]) R--;
				Q[++R] = i;
			}
			aans[ll][i] = s[Q[L] + ll - 1] - s[Q[L] - 1];
			while (L <= R && Q[L] + ll - 1 <= i) L++;
		}
	}
	for (int ll = 1; ll <= 32; ll++) {
		for (int i = 1; i <= n; i++) c[i] = -1e18;
		for (int rr = ll; rr <= 32; rr++) {
			unsigned long long res = 0;
			for (int i = 1; i <= n; i++) {
				c[i] = max(c[i], aans[rr][i]);
				res ^= 1ull * i * c[i];
			}
			rres[ll][rr] = res;
		}
	}
	for (int i = 1; i <= q; i++) {
		printf("%llu\n", rres[l[i]][r[i]]);
	}
	return 0;
}
