#include <iostream>
#include <algorithm>
#include <queue>
#define int long long
#define x first
#define y second
typedef std::pair<int, int> PII;
const int N = 5e4 + 5, mod = 998244353;
int C, T;
int n, m;
int ans;
int w[N];
int a[N];
int f[N];
PII v[N];
std::priority_queue<PII> q;
inline int read() {
	int x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		x = (x << 3) + (x << 1) + (ch ^ 48);
		ch = getchar();
	}
	return x * f;
}

inline void write(int x) {
	if (x < 0) putchar('-'), x = -x;
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}

bool cmp1(int a, int b) {
	return a > b;
}

bool cmp2(PII a, PII b) {
	return a.x == b.x ? a < b: a > b;
}

int qpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	} 
	return res;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	C = read(), T = read();
	while (T--) {
		bool flag = true;
		ans = 0;
		n = read(), m = read();
		for (int i = 1; i <= n; i++) {
			a[i] = (read() * 2);
			if (a[i] != a[i - 1] && i != 1) flag = false; 
		} 
		if (flag) {
			write(qpow(2, n));
			putchar('\n');
			continue;
		} 
		while (q.size()) 
			q.pop();
		std::sort(a + 1, a + 1 + n, cmp1);
		for (int mask = 0; mask < (1 << n); mask++) {
			int m1 = m, m2 = m, sum1 = 0, sum2 = 0;
			for (int i = 1; i <= n; i++) {
				if (mask & (1 << i - 1)) w[i] = 2;
				else w[i] = 1;
			} 
			for (int i = 0; i <= m; i++) 
				f[i] = 0;
			for (int i = 1; i <= n; i++) {
				q.push({a[i] / w[i], a[i]});
				for (int j = m; j >= w[i]; j--) 
					f[j] = std::max(f[j], f[j - w[i]] + a[i]);
			} 
			sum1 = f[m];
			while (q.size()) {
				auto tmp = q.top();
				q.pop();
				if (m2 >= tmp.y / tmp.x) m2 -= tmp.y / tmp.x, sum2 += tmp.y;
			} 
			(ans += (sum1 <= sum2)) %= mod;
		} 
		write(ans);
		putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
