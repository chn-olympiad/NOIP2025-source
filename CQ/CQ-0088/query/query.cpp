#include <bits/stdc++.h>

#define i64 long long
#define u64 unsigned long long

using namespace std;

const int N = 5e4 + 10;
const int M = 35;

int n, q, L, R;
int a[N];
i64 Sum[N], b[N];
int Q[N], hh = 0, tt = -1;
i64 ans[N];

int Res[M][N];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	scanf("%d", &n);
	for (int i = 1; i <= n; i ++) scanf("%d", &a[i]);
	
	for (int i = 1; i <= n; i ++) Sum[i] = Sum[i - 1] + a[i];
	
	if (n <= 3000) {
		scanf("%d", &q);
		while (q --) {
			scanf("%d%d", &L, &R);
			for (int i = 1; i <= n; i ++) ans[i] = -1e18;
			for (int len = L; len <= R; len ++) {
				for (int i = len; i <= n; i ++) {
					b[i - len + 1] = Sum[i] - Sum[i - len];
				}
				hh = 0, tt = -1;
				for (int i = 1; i <= n; i ++) {
					while (hh <= tt && Q[hh] + len <= i) hh ++;
					if (i <= n - len + 1) {
						while (hh <= tt && b[Q[tt]] <= b[i]) tt --;
						Q[++ tt] = i;
					}
					ans[i] = max(b[Q[hh]], ans[i]);
				}
			}
			u64 Fin = 0;
			for (int i = 1; i <= n; i ++) {
				Fin ^= 1ull * i * ans[i];
			}
			printf("%llu\n", Fin);
		}
		return 0;
	}
	
	for (int len = 1; len <= 32; len ++) {
		for (int i = len; i <= n; i ++) {
			b[i - len + 1] = Sum[i] - Sum[i - len];
		}
		hh = 0, tt = -1;
		for (int i = 1; i <= n; i ++) {
			while (hh <= tt && Q[hh] + len <= i) hh ++;
			if (i <= n - len + 1) {
				while (hh <= tt && b[Q[tt]] <= b[i]) tt --;
				Q[++ tt] = i;
			}
			Res[len][i] = Q[hh];
		}
	}
	
	scanf("%d", &q);
	while (q --) {
		scanf("%d%d", &L, &R);
		if (L == R) {
			for (int i = L; i <= n; i ++) {
				b[i - L + 1] = Sum[i] - Sum[i - L];
			}
			hh = 0, tt = -1;
			for (int i = 1; i <= n; i ++) {
				while (hh <= tt && Q[hh] + L <= i) hh ++;
				if (i <= n - L + 1) {
					while (hh <= tt && b[Q[tt]] <= b[i]) tt --;
					Q[++ tt] = i;
				}
				ans[i] = b[Q[hh]];
			}
			u64 Fin = 0;
			for (int i = 1; i <= n; i ++) {
				Fin ^= 1ull * i * ans[i];
			}
			printf("%llu\n", Fin);
			continue;
		}
		if (R <= 32) {
			for (int i = 1; i <= n; i ++) {
				ans[i] = -1e18;
				for (int j = L; j <= R; j ++) {
					ans[i] = max(ans[i], Sum[Res[j][i] + j - 1] - Sum[Res[j][i] - 1]);
				}
			}
			u64 Fin = 0;
			for (int i = 1; i <= n; i ++) {
				Fin ^= 1ull * i * ans[i];
			}
			printf("%llu\n", Fin);
			continue;
		}
	}
	
	return 0;
}
