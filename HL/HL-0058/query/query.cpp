#include <bits/stdc++.h>
#define int __int128
#define endl putchar('\n');

using namespace std;

constexpr int maxn = 5e4+5;
int n, q;
int a[maxn], pre[maxn];
int value[maxn];

int mod;

int fpow(int a, int b){
	int res = 1;
	while(b) {
		if (b & 1) res = res * a;
		a = a * a;
		b >>= 1;
	}
	return res;
}

int read() {
	int res = 0, f = 1;
	char c = getchar();
	while (c < '0' || c > '9') {
		if (c == '-') f = -1;
		c = getchar();
	}
	while ('0' <= c && c <= '9') {
		res *= 10;
		res += c - '0';
		c = getchar();
	}
	return res * f;
}

void write(int x) {
	if (x < 10) putchar(x + '0');
	else write(x / 10), putchar(x % 10 + '0');
}

signed main() {
	mod = fpow(2, 64);
	
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	n = read();
	for (int i = 1; i <= n; i++) {
		a[i] = read();
	}
	for (int i = 1; i <= n; i++)
		pre[i] = pre[i - 1] + a[i];
	q = read();
	while (q--) {
		for (int i = 1; i <= n; i++)
			value[i] = -mod;
		int L, R;
		L = read(), R = read();
		for (; L <= R; L++) {
			for (int i = 1; i <= n; i++) {
				int l = i - L + 1;
				if (l < 1) l = 1;
				for (int r = l + L - 1; l <= i; l++, r++) {
					if (pre[r] - pre[l - 1] > value[i])
						value[i] = pre[r] - pre[l - 1];
				}
			}
		}
		int ans = (1 * value[1] + mod ) % mod;
		for (int i = 2; i <= n; i++)
			ans = ans ^ ( ( i * value[i] + mod) % mod) ;
		write(ans);
		endl;
	}
	return 0;
}
