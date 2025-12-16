#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for (int i = (l); i <= (r); ++i)
#define per(i, r, l) for (int i = (r); i >= (l); --i)
#define fs first
#define sc second
#define ls (u << 1)
#define rs (u << 1 | 1)
#define mid ((l + r) >> 1)
#define lc ls, l, mid
#define rc rs, mid + 1, r
#define gc getchar
#define pc putchar

using namespace std;
using pii = pair<int, int>;

const int maxn = 1e6 + 10;
const bool multidata = 0;

template<typename T = int>
T read() {
	T x = 0, f = 1;
	char c = gc();
	while (c < '0' || c > '9') {
		if (c == '-') f = -f;
		c = gc();
	}
	while (c >= '0' && c <= '9') {
		x = x * 10 + c - '0';
		c = gc();
	}
	return x * f;
}

template<typename T>
void write(T x) {
	if (x < 0) pc('-'), x = -x;
	if (x >= 10) write(x / 10);
	pc(x % 10 + '0');
}

struct candy {
	int x, y;
};

int n, m, cnt;
candy a[maxn];
int c[maxn];
pii b[maxn];

int solve(int x) {
	int p = upper_bound(c + 1, c + 1 + n, x) - c;
	return p - 1;
}

void fake_main() {
	n = read(), m = read();
	rep(i, 1, n) a[i].x = read(), a[i].y = read();
	sort(a + 1, a + 1 + n, [] (candy x, candy y) {
		return x.x + x.y != y.x + y.y ? x.x + x.y < y.x + y.y : x.y > y.y;
	});
	int t = a[1].x + a[1].y;
	sort(a + 1, a + 1 + n, [] (candy x, candy y) {
		return x.x < y.x;
	});
	rep(i, 1, n) c[i] = c[i - 1] + a[i].x;
	int ans = 0;
	rep(i, 0, n) {
		if (c[i] <= m) ans = max(ans, (m - c[i]) / t * 2 + i);
	}
	write(ans);
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int T = multidata ? read() : 1;
	while (T--) fake_main();
	return 0;
}

