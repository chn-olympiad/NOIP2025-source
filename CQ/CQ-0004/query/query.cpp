#include <cstdio>
#include <cstring>
#define int long long

typedef unsigned long long ull;
const int INF = 1000000000000000000ll;
int a[50005], ans[50005], q[50005], s[50005], Ans[50005], n;
int sav[50005][35];
void getans(int len) {
	int hd = 1, tl = 0;
	for (int i = 1; i <= n; ++ i) ans[i] = -INF;
	for (int i = 1; i <= n; ++ i) {
		while (hd <= tl && q[hd] + len <= i) ++ hd;
		if (i + len - 1 <= n) {
			while (hd <= tl && s[q[tl] + len - 1] - s[q[tl] - 1] < s[i + len - 1] - s[i - 1]) -- tl;
			q[++ tl] = i;
		}
		ans[i] = s[q[hd] + len - 1] - s[q[hd] - 1];
	}
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld", &n);
	for (int i = 1; i <= n; ++ i) scanf("%lld", a + i), s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= 32; ++ i) {
		getans(i);
		for (int j = 1; j <= n; ++ j) sav[j][i] = ans[j];
	}
	int q_; scanf("%lld", &q_);
	while (q_ --) {
		int L, R; scanf("%lld%lld", &L, &R);
		if (R <= 32) {
			ull hsh = 0;
			for (int i = 1; i <= n; ++ i) {
				int mx = -INF;
				for (int j = L; j <= R; ++ j) if (mx < sav[i][j]) mx = sav[i][j];
				hsh ^= (ull)i * (ull)mx;
			}
			printf("%llu\n", hsh);
			continue;
		}
		for (int i = 1; i <= n; ++ i) Ans[i] = -INF;
		for (int i = L; i <= R; ++ i) {
			getans(i);
			for (int j = 1; j <= n; ++ j) if (Ans[j] < ans[j]) Ans[j] = ans[j];
		}
		ull hsh = 0;
		for (int i = 1; i <= n; ++ i) hsh ^= (ull)i * (ull)Ans[i];
		printf("%llu\n", hsh);
	}
	return 0;
}
