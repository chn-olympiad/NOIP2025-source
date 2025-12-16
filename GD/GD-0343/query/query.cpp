#include <bits/stdc++.h>
#define il inline
namespace Fast_IO {
	template <typename T> il void read(T &x) {
		x = 0; bool f = 0; char ch = getchar();
		while (!isdigit(ch)) f |= (ch == '-'), ch = getchar();
		while (isdigit(ch)) x = x * 10 + ch - 48, ch = getchar();
		x = f ? -x : x;
	}
	template <typename T> il void write(T x, char c = '\n') {
		if (x) {
			if (x < 0) putchar('-'), x = -x;
			char a[30]; short l;
			for (l = 0; x; x /= 10) a[l++] = x % 10 ^ 48;
			for (l --; l >= 0; l --) putchar(a[l]);
		} else putchar('0');
		putchar(c);
	}
} using namespace Fast_IO;
using namespace std;

#define int long long
const int Maxn = 100005;
int n, a[Maxn], q; __int128 sum[Maxn], mx[Maxn];
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	__int128 Mod = pow(2, 64);
	read(n);
	for (int i = 1; i <= n; i ++) read(a[i]), sum[i] = sum[i - 1] + a[i];
	read(q);
	while (q --) {
		int ql, qr; read(ql), read(qr);
		__int128 ans = 0;
		for (int i = 1; i <= n; i ++) mx[i] = -2e18;
		for (int i = 1, j = ql + i - 1; ; i ++, j = ql + i - 1) {
			if (j > n) break;
			__int128 nowmax = -2e18;
			while (j - i + 1 <= qr && j <= n) {
				for (int p = i; p <= j; p ++)
					mx[p] = max(mx[p], sum[j] - sum[i - 1]);
				j ++;
			}
		}
		for (int i = 1; i <= n; i ++) {
			__int128 now = i * mx[i];
			if (now < 0) now = Mod + now;
			ans ^= now;
		} 
		write(ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
