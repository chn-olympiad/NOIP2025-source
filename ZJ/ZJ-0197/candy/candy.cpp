#include<bits/stdc++.h>

#define int long long

namespace IO {
	inline int read() {
		int ret = 0, f = 1;char ch = getchar();
		while (ch < '0' || ch > '9') {
			if (ch == '-') f = -f;
			ch = getchar();
		}
		while (ch >= '0' && ch <= '9') {
			ret = (ret << 1) + (ret << 3) + (ch ^ 48);
			ch = getchar();
		}
		return ret * f;
	}
	void write(int x) {
		if (x < 0) putchar('-'), x = -x;
		if (x > 9) write(x / 10);
		putchar(x % 10 + '0');
	}
}

using namespace IO;
using namespace std;

const int maxn = 1e5 + 5;
const int INF = 1e18;

int n, m, ans, Pos;
int x[maxn], y[maxn];
int Mins = INF;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	n = read(), m = read();
	for (int i = 1;i <= n;i++) {
		x[i] = read(), y[i] = read();
		if (Mins > x[i] + y[i]) {
			Mins = x[i] + y[i];
			Pos = i;
		}
	}

	for (int i = 1;i <= n;i++) {
		if (i == Pos) {
			ans++, m -= min(x[i], y[i]);
			if (y[i] > x[i]) swap(x[i], y[i]);
		}
		else if (x[i] < Mins / 2) ans++, m -= x[i], swap(x[i], y[i]);
	}
	
	int num = m / Mins;
	ans += num * 2, m -= num * Mins;
	sort(x + 1, x + 1 + n);
	
	for (int i = 1;i <= n;i++) if (m >= x[i]) ans++, m -= x[i];
	
	write(ans), putchar(10);
	
	return 0;
}
