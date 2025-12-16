#include <bits/stdc++.h>
#define _rep(i,a,b) for(int i = a; i <= b; ++i)
// #define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stderr)
using namespace std;
using ll = long long; using pii = pair<int,int>;
int in(void) { int x; scanf("%d", &x); return x; }
const int p = 998244353, kN = 5050;
int a[kN], n, m, C[kN][kN], suf[kN], pw[kN];
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	C[0][0] = 1, pw[0] = 1;
	_rep(i,1,5000) {
		C[i][0] = C[i][i] = 1, pw[i] = pw[i - 1] * 2 % p;
		_rep(j,1,i - 1) C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % p;
	}
	in(); int T = in();
	while(T--) {
		n = in(), m = in();
		_rep(i,1,n) a[i] = in();
		sort(a + 1, a + 1 + n, greater<int>());
		suf[n + 1] = 1; a[n + 1] = a[n + 2] = 0;
		for(int i = n; i; --i) suf[i] = (suf[i + 1] + pw[n - i]) % p;
		int ans = pw[n];
		_rep(i,1,n) {
			int pos = i + 1;
			while(pos <= n && a[pos] > a[i] / 2) ++pos;
			if(pos == i + 1) continue;
			if(i - 1 > m - 2) break;
			int w = pos;
			// _rep(j,i + 1,pos - 1)
			for(int j = pos - 1; j > i; --j) {
				while(w <= n + 1 && a[j] + a[w] >= a[i]) ++w;
				if(w > n + 1) continue;
				// debug("i = %d, j = %d, w = %d\n", i, j, w);
				if(j - 2 >= (m - 2 - (i - 1))) {
					int F = C[j - 2][m - 2 - (i - 1)];
					// debug("F = %d, suf = %d\n", F, suf[w]);
					ans = (ans - 1ll * F * suf[w] % p + p) % p;
				}
			}
		}
		printf("%d\n", ans);
	}
	return 0;
}