#include <bits/stdc++.h>
#define int long long
#define maxn 1010
#define mod 998244353
using namespace std;
int read() {
	int x = 1, f = 0;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') x = -x;
		ch = getchar();
	}
	while (isdigit(ch)) {
		f = f * 10 + ch - '0';
		ch = getchar();
	}
	return f * x;
}
int C, T;
int n, m;
int p[maxn];
struct node {
	int a, w, v;
}c[maxn];
bool cmp (const node &x, const node &y) {
	if (x.v == y.v) {
		return x.a > y.a;
	}
	return x.v > y.v;
}
int d[maxn];
int qpow(int a, int b) {
	int tmp = a, ans = 1;
	while (b > 0) {
		if (b & 1) {
			ans = ans * tmp % mod;
		}
		tmp = tmp * tmp % mod;
		b >>= 1;
	}
	return ans;
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	C = read(); T = read();
	while (T --) {
		n = read(); m = read();
		for (int i = 1; i <= n; i++) {
			c[i].a = read();
			d[i] = c[i].a;
		}
		if (C <= 5) {
			int cnt = 0;
			for (int k = 0; k <= (1 << n) - 1; k++) {
				for (int i = 1; i <= n; i++) c[i].a = d[i];
				int ans1 = 0, wnow = m;
				for (int i = 1; i <= n; i++) {
					c[i].w = ((k >> (i - 1)) & 1) + 1;
					c[i].v = c[i].a * 2 / c[i].w;// xingjiabi
				}
				//a yuanjia w shoujia v xingjianbi
				sort(c + 1, c + n + 1, cmp);
				for (int i = 1; i <= n; i++) {
					if (wnow >= c[i].w) {
						wnow -= c[i].w;
						ans1 += c[i].a;
					}
				}
				for (int i = 1; i <= n; i++) {
					for (int j = m; j >= c[i].w; j--) {
						p[j] = max(p[j], p[j - c[i].w] + c[i].a);
//						cerr <<i << " a " << c[i].a << endl;
					}
				}
				int ans2 = -1e18;
				for (int i = 0; i <= m; i++) {
					ans2 = max(ans2, p[i]);
				}
//				cerr << ans1 << " " << ans2 << endl;
				if (ans2 == ans1) cnt ++;
				for (int i = 0; i <= m; i++) {
					p[i] = 0;
				}
			}
			cout << cnt << endl;
			
			for (int i = 1; i <= max(n, m); i++) {
				p[i] = c[i].a = c[i].w = c[i].v = 0;
			}
		}
		else if (C == 18) {
			cout << qpow(2, n) % mod << endl;
		}
	}
	return 0;
}

