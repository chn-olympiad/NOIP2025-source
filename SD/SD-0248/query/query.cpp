#include <bits/stdc++.h>
#define uint unsigned long long
#define int long long

using namespace std;

inline int read() {
	int x = 0, f = 1; char ch = getchar();
	while (!isdigit(ch)) {if (ch == '-') f = -1; ch = getchar();}
	while (isdigit(ch)) {x = x * 10 + ch - 48; ch = getchar();}
	return x * f;
}

inline void out (uint x) {
	if (x > 9) out(x / 10);
	putchar(x % 10 + 48);
}

const int N = 5e4 + 10;

int n, a[N], sum[N];

signed main () {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	n = read();
	
	for (int i = 1; i <= n; ++i)
		sum[i] = sum[i - 1] + (a[i] = read());
	
	int Q = read();
	while (Q --) {
		int L = read(), R = read();
		uint ans = 0;
		for (int i = 1; i <= n; ++i) {
			int res = -1e18;
			for (int l = L; l <= R; ++l) {
				int st = max(1ll, i - l + 1), ed = min(i, n - l + 1);
				for (int x = st; x <= ed; ++x) {
					res = max(res, (int)(sum[x + l - 1] - sum[x - 1]));
//					printf("%lld %lld %lld %lld\n", i, l, x, res);
				}
			}
			ans ^= (uint)(res * i);
		}
		
		out(ans); putchar('\n');
	}
	
	return 0;
}

