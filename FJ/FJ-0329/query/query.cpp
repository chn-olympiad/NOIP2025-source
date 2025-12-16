#include <bits/stdc++.h>
#define int __int128
using namespace std;
const int N = 5e4 + 10;
int n, a[N], q, l, r, s[N], ans[N], anss, mod;
template<typename T>
inline T read() {
	int f = 1; T x = 0; char ch = getchar();
	while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
	while (ch >= '0' && ch <= '9') {x = (x << 1) + (x << 3) + (ch ^ 48); ch = getchar();}
	return x * f;
}
template<typename T>
inline void write(T x) {
	if (x < 0) putchar('-'), x = -x;
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}
int ksm(int x, int y) {
	int res = 1;
	while (y) {
		if (y & 1) res = res * x;
		x = x * x;
		y >>= 1;
	}
	return res;
}
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0); 
	mod = ksm(2, 64);
	n = read<int>();
	for (int i = 1; i <= n; i++)
	  a[i] = read<int>(), s[i] = s[i - 1] + a[i];
	q = read<int>();
	while (q--) {
		memset(ans, 0xcf, sizeof(ans));
		l = read<int>(); r = read<int>();
		for (int len = l; len <= r; len++) {
			for (int ll = 1; ll + len - 1 <= n; ll++) {
				int rr = ll + len - 1, res = s[rr] - s[ll - 1];
				for (int i = ll; i <= rr; i++)
				  ans[i] = max(ans[i], res);
			}
		}
		for (int i = 1; i <= n; i++)
		  while (ans[i] <= 0) ans[i] += mod;
		for (int i = 2; i <= n; i++) {
			ans[i] *= i;
			while (ans[i] >= mod) ans[i] -= mod;
		}
		anss = ans[1];
		for (int i = 2; i <= n; i++)
		  anss = anss ^ ans[i];
		write(anss); putchar('\n'); 
	}
	return 0;
}
