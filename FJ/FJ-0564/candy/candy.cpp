#include <bits/stdc++.h>
using namespace std;

const long long N = 100010;
long long n, m, f[N], ans = 0;
struct Node {
	long long x, y;
	bool operator< (const Node B) const {
		return x + y < B.x + B.y;
	}
}a[N];

long long read() {
	long long x = 0, f = 1; char c = getchar();
	while ('0' > c || c > '9') { if (c == '-') f = -1; c = getchar(); }
	while ('0' <= c && c <= '9') x = x * 10 + c - '0', c = getchar();
	return x * f;
}

void dfs(long long x, long long cnt, long long money) {
	if (x >= n) {
		long long res = money / (a[n].x + a[n].y);
		long long last = money - res * (a[n].x + a[n].y);
		ans = max(ans, res * 2 + (last >= a[n].x) + cnt);
		return;
	}
	for (long long i = 0; i <= money; i++) {
		long long res = i / (a[x].x + a[x].y);
		long long last = i - res * (a[x].x + a[x].y);
		dfs(x + 1, res * 2 + (last >= a[x].x) + cnt, money - i);
	}
}

void solve() {
	sort(a + 1, a + n + 1);
	long long res = 0;
	for (long long i = 1; i <= n; i++) {
		if (m < a[i].x) break;
		if (m == 0) break;
		res += m / a[i].x;
		m %= a[i].x;
	}
	printf("%lld\n", res);
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	bool flag = true;
	for (long long i = 1; i <= n; i++) {
		a[i].x = read(), a[i].y = read();
		if (a[i].x != a[i].y) flag = false;
	}
	if (n == 1) {
		long long ans = m / (a[1].x + a[1].y);
		long long last = m - ans * (a[1].x + a[1].y);
		printf("%lld\n", ans * 2 + (last >= a[1].x));
		return 0;
	}
	if (flag) {
		solve();
		return 0;
	}
	if (n <= 10) {
		dfs(1, 0, m);
		printf("%lld\n", ans);
		return 0;
	}
	sort(a + 1, a + n + 1);
	long long Ans = 0;
	for (long long i = 1; i <= n; i++) { 
		long long res = m / (a[i].x + a[i].y);
		long long last = m - res * (a[i].x + a[i].y);
		Ans += res * 2 + (last >= a[i].x);
		m = last - (last >= a[i].x) * a[i].x;
	}
	printf("%lld\n", Ans);
	
	return 0;
}
