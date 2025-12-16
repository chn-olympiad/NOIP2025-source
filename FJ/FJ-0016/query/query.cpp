#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int MAXN = 5e4 + 10;

int n, m; ll a[MAXN], w[MAXN], ans[MAXN];

int q[MAXN], h, t;

inline 
void solve(int k) {
	for (int i = k; i <= n; i++) w[i] = a[i] - a[i - k];
	h = 1, t = 0;
	for (int i = n; i; i--) {
		for (; h <= t && q[h] >= i + k; h++);
		if (i >= k) { for (; h <= t && w[q[t]] <= w[i]; t--); q[++t] = i; }
		ans[i] = max(ans[i], w[q[h]]);
	}
}

int l[MAXN], r[MAXN], maxr; ll tmp[33][MAXN]; ull res[33][33];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) scanf("%lld", &a[i]), a[i] += a[i - 1];
	scanf("%d", &m);
	for (int i = 1; i <= m; i++) scanf("%d%d", &l[i], &r[i]), maxr = max(maxr, r[i]);
	if (n > 3e3 && maxr <= 32) {
		for (int _ = 1; _ <= 32; _++) {
			for (int i = 1; i <= n; i++) ans[i] = -1e18;
			solve(_);
			for (int i = 1; i <= n; i++) tmp[_][i] = ans[i];
		}
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= 32; j++) {
				ll x = -1e18;
				for (int k = j; k <= 32; k++) {
					x = max(x, tmp[k][i]);
					res[j][k] ^= i * (ull)x;
				}
			}	
		}
		for (int _ = 1; _ <= m; _++) printf("%llu\n", res[l[_]][r[_]]);
	} else {
		for (int _ = 1; _ <= m; _++) {
			for (int i = 1; i <= n; i++) ans[i] = -1e18;
			for (int i = l[_]; i <= r[_]; i++) solve(i);
			ull res = 0;
			for (int i = 1; i <= n; i++) res ^= i * (ull)ans[i];
			printf("%llu\n", res);
		}
	}
}
