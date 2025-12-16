#include <bits/stdc++.h>

#define fi first
#define se second
#define ll long long
#define pb push_back
#define all(_) (_.begin(), _.end())
#define cmax(_, __) (_ = max(_, __))
#define cmin(_, __) (_ = min(_, __))
#define Rep(_, __, ___) for (int _ = (__); _ < (___); _++)
#define Per(_, __, ___) for (int _ = (__); _ > (___); _--)
#define rep(_, __, ___) for (int _ = (__); _ <= (___); _++)
#define per(_, __, ___) for (int _ = (__); _ >= (___); _--)

bool stmb;

namespace FastIO {
	void FileIO() {
		freopen("tree.in", "r", stdin);
		freopen("tree.out", "w", stdout);
	}
	template <typename type>
	void read(type &res) {
		type x = 0, f = 1;
		char c = getchar();
		for (; c < 48 || c > 57; c = getchar()) f = (c == '-') ? -f : f;
		for (; c > 47 && c < 58; c = getchar()) x = (x << 3) + (x << 1) + (c ^ 48);
		res = f * x;
	}
	template <typename type, typename ...Args>
	void read(type &x, Args &...args) {read(x); read(args...);}
}

using namespace std;
using namespace FastIO;

const int N = 8010;

int t, n, m, ans, res;
int a[N], s[N];
bool v[N];
struct Edge {
	int tot = 2;
	int hed[N];
	struct edge {int to, nxt;} ge[N << 1];
	void init() {tot = 2; memset(hed, 0, sizeof(hed));}
	void add(int u, int v) {
		ge[tot].to = v;
		ge[tot].nxt = hed[u];
		hed[u] = tot++;
	}
} E;

void dfs(int x, int Fa) {
	s[x] = 1 << a[x];
	for (int i = E.hed[x]; i; i = E.ge[i].nxt) {
		int y = E.ge[i].to;
		if (y == Fa) continue;
		dfs(y, x);
		s[x] |= s[y];
	}
	int cnt = 0;
	int num = s[x];
	for (; num & 1; num >>= 1) cnt++;	
	res += cnt;
}

void dfs(int x) {
	if (x > n) {
//		rep (i, 1, n) cout << a[i] << ' ';
//		cout << '\n';
		res = 0;
		dfs(1, 0);
		cmax(ans, res);
		return;
	}
	rep (i, 0, n) {
		a[x] = i;
		dfs(x + 1);
	}
}

void solve() { // 8
	ans = 0;
	E.init();
	read(n, m);
	rep (i, 1, n) a[i] = 0;
	rep (i, 2, n) {
		int p;
		read(p);
		E.add(i, p);
		E.add(p, i);
	}
	dfs(1);
	printf("%d\n", ans);
}

bool edmb;

int main() {
	cerr << (&stmb - &edmb) / 1024.0 / 1024.0 << '\n';
	FileIO();
	read(t);
	while (t--) solve();
	return 0;
}

