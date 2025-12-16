#include <bits/stdc++.h>
using namespace std;

int read() {
	int n = 0;
	char c;
	while (c < '0' || c > '9') {
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		n = n * 10 + c - '0';
		c = getchar();
	}
	return n;
}

void write(int n) {
	if (n < 0) {
		putchar('-');
		n = -n;
	}
	if (n > 9) {
		write(n / 10);
	}
	putchar(n % 10 + '0');
}

struct CandyR {
	CandyR() {}
	CandyR(int _a, int _w, int _id): a(_a), w(_w), id(_id) {}
	int a;
	int w;
	int id;
	bool operator<(const CandyR& other) const {
		return (1LL * a * 2 / w < 1LL * other.a * 2 / other.w)
			|| (1LL * a * 2 / w == 1LL * other.a * 2 / other.w && a < other.a)
			|| (1LL * a * 2 / w == 1LL * other.a * 2 / other.w && a == other.a && id > other.id);
	}
};

const int MAXN = 5010;
int c, t;
int n, m;
int a[MAXN], w[MAXN];
int ans;

void dfs(int depth) {
	if (depth == n + 1) {
		long long f[MAXN];
		memset(f, 0, sizeof(f));
		f[0] = 0;
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= w[i]; j--) {
				f[j] = max(f[j], f[j - w[i]] + a[i]);
			}
		}
		priority_queue<CandyR> candyR;
		int m1 = m;
		long long sum = 0;
		for (int i = 1; i <= n; i++) {
			candyR.push(CandyR(a[i], w[i], i));
		}
		while (!candyR.empty()) {
			CandyR top = candyR.top();
			candyR.pop();
			if (m1 < top.w) continue;
			m1 -= top.w;
			sum += top.a;
		}
		if (f[m] == sum) {
			ans++;
			ans = ans % 998244353;
		}
		return;
	}
	w[depth] = 1;
	dfs(depth + 1);
	w[depth] = 2;
	dfs(depth + 1);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c = read(); t = read();
	while (t--) {
		ans = 0;
		n = read(); m = read();
		for (int i = 1; i <= n; i++) {
			a[i] = read();
		}
		dfs(1);
		write(ans);
		putchar('\n');
	}
	return 0;
}
