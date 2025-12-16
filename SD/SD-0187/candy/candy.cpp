#include <iostream>
#include <algorithm>
#define int long long
#define x first
#define y second
typedef std::pair<int, int> PII;
const int N = 1e5 + 5;
int n, m;
int sum;
int ans;
int b[N];
PII a[N];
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

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for (int i = 1; i <= n; i++) 
		a[i] = {read(), read()}, b[i] = a[i].x + a[i].y;
	std::sort(b + 1, b + 1 + n);
	std::sort(a + 1, a + 1 + n);
	for (int i = 0; i <= n; i++) {
		sum += a[i].x;
		ans = std::max(ans, i + (m - sum) / b[1] * 2);
	} 
	write(ans);
	putchar('\n');
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
