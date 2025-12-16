#include <bits/stdc++.h>
#define int long long
 
using namespace std;

inline int read();
void write(int);
void writeln(int);

const int N = 5e4 + 5;
int n, q, a[N], sum[N];
unsigned long long res, Ans;

signed main() {

	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
//	printf("%lld %lld %lld\n", 0^1, 0^6, 0^188);
	n = read();
	for(int i = 1; i <= n; i++) 
		a[i] = read(), sum[i] = sum[i - 1] + a[i];
	q = read();
	while(q--) {
		int L = read(), R = read();
		res = 0;
		for(int i = 1; i <= n; i++) {
			int ans = -3e18;
			for(int l = 1; l <= n; l++)
				for(int len = 1; len <= (R - L + 1); len++) {
					int r = l + len - 1;
					if(i >= l && i <= r) ans = max(ans, sum[r] - sum[l - 1]);
				}			
			res ^= i * ans;
		}
		printf("%llu\n", res);
	}

	return 0;
}

inline int read() {
	int res = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9') f = (ch == '-' ? -1 : 1), ch = getchar();
	while(ch >= '0' && ch <= '9') res = (res << 1) + (res << 3) + (ch ^ 48), ch = getchar();
	return res * f;
}

void write(int x) {
	static int sta[55];
	int top = 0;
	do {
		sta[top++] = x % 10;
		x /= 10;
	} while(x);
	while(top) putchar(sta[--top] ^ 48);
}

void writeln(int x) {
	write(x);
	putchar('\n');
}

