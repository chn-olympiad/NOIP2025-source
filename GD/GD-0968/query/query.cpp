#include <bits/stdc++.h>
using namespace std;

long long read() {
	long long x = 0, k = 1; char c = getchar();
	while (c != '-' && (c < '0' || c > '9')) c = getchar();
	if (c == '-') k = -1, c = getchar();
	while (c >= '0' && c <= '9') x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
	return x * k;
}

const int N = 5e4 + 7;

int n, q;
int a[N];
long long px[N], t[N];

void solve() {
	n = read();
	for (int i = 1; i <= n; i ++)
		a[i] = read();
	q = read();
	while (q --) {
		int L = read(), R = read();
		for (int i = 1; i <= n; i ++)
			px[i] = -2e18;
		for (int x = L; x <= R; x ++) {
			multiset<long long> s;
			long long sum = 0;
			for (int i = 1; i <= n; i ++) {
				sum += a[i];
				if (i > x) sum -= a[i - x];
				if (i >= x) t[i] = sum;
			}
			for (int i = 1; i <= n; i ++) {
				if (i > x) s.erase(s.find(t[i - 1]));
				if (i + x - 1 <= n) s.insert(t[i + x - 1]);
				px[i] = max(px[i], *s.rbegin());
			}
		}
		unsigned long long res = 0;
		for (int i = 1; i <= n; i ++)
			res ^= (1ull * i * px[i]);
		cout << res << '\n';
	}
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int t = 1;
	while (t --)
		solve();
	return 0;
}

