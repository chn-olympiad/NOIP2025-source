#include <bits/stdc++.h>
#define rep(i, x, n) for(int i = x; i <= n; i ++)
#define dep(i, x, n) for(int i = x; i >= n; i --)
#define arrin(a, n) rep(i, 1, n) a[i] = read()
#define arrout(a, n) rep(i, 1, n) printk(a[i])
#define arrall(a, n) a + 1, a + 1 + n
#define all(x) x.begin(), x.end()
#define PII std::pair<int, int>
#define l_b lower_bound
#define u_b upper_bound
#define p_b push_back
//#define int long long
#define CI const int

int read() {
	int r = 0, w = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9') w = ch == '-' ? -1 : w, ch = getchar();
	while(ch >= '0' && ch <= '9') r = (r << 1) + (r << 3) + (ch ^ 48), ch = getchar();
	return r * w;
}
#define int unsigned long long
void print(int x) {
	if(x < 0) putchar('-'), x = -x;
	if(x >= 10) print(x / 10);
	putchar(x % 10 + '0');
} template<typename ...Args>
void print(int x, Args... args) { print(x), print(args...); }

void printk(int x) { print(x), putchar(' '); }
template<typename ...Args>
void printk(int x, Args... args) { printk(x), printk(args...); }

void printl(int x) { print(x), putchar('\n'); }
template<typename ...Args>
void printl(int x, Args... args) { printl(x), printl(args...); }
#undef int
CI N = 1e6 + 5;
int n, q, a[N], k[N], s[N];
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	arrin(a, n);
	rep(i, 1, n) s[i] = s[i - 1] + a[i];
	q = read();
	while(q --) {
		int L = read(), R = read();
		unsigned long long ans = 0;
		rep(i, 1, n) k[i] = -1e9;
		rep(len, L, R) rep(l, 1, n - len + 1) {
			int r = l + len - 1;
			rep(i, l, r) k[i] = std::max(k[i], s[r] - s[l - 1]);
		}
		rep(i, 1, n) ans ^= (unsigned long long)(i * k[i]);
		printl(ans);
	}
	return 0;
}
