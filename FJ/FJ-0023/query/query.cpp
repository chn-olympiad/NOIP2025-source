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
const bool multidata = 1;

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

int n;
int a[maxn], s[maxn];
int b[maxn];

void fake_main() {
	int l = read(), r = read();
	rep(i, 1, n) b[i] = -1e18;
	vector<pair<int, pii>> c; 
	rep(len, l, r) {
		rep(i, 1, n - len + 1) c.push_back({s[i + len - 1] - s[i - 1], {i, i + len - 1}});
	}
	sort(c.begin(), c.end());
	reverse(c.begin(), c.end());
	set<int> st;
	rep(i, 1, n + 1) st.insert(i);
	for (auto j : c) {
		int l = j.sc.fs, r = j.sc.sc, x = j.fs;
		auto it = st.lower_bound(l);
		while (*it <= r) b[*it] = x, it = next(it), st.erase(prev(it));
	}
	unsigned long long ans = 0;
	rep(i, 1, n) ans ^= ((unsigned long long) i * ((unsigned long long)b[i]));
	write<unsigned long long>(ans), pc('\n');
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	rep(i, 1, n) a[i] = read(), s[i] = s[i - 1] + a[i];
	int T = multidata ? read() : 1;
	while (T--) fake_main();
	return 0;
}

