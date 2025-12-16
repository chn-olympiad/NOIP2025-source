#include <bits/stdc++.h>
#define frr(a) freopen(a, "r", stdin)
#define fww(a) freopen(a, "w", stdout)
#define MP make_pair
#define eb emplace_back
using namespace std;
typedef long long ll;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const int inf = 0x3f3f3f3f;
struct FaatIO {
	char gc() {
		return getchar();
	}
	template <typename T> void read(T& x) {
		char c = gc(), l = 0; x = 0;
		while (!isdigit(c)) l = c, c = gc();
		while ( isdigit(c)) x = x * 10 + c - '0', c = gc();
		if (l == '-') x = -x;
	}
	bool bk(char c) {
		return c == ' ' || c == '\r' || c == '\n' || c == '\t';
	}
	void read(string &x) {
		x.clear(); char c = gc();
		while ( bk(c)) c = gc();
		while (!bk(c)) x += c, c = gc();
	}
	template <typename T, typename ...A> void read(T& x, A&... a) {
		read(x), read(a...);
	}
} IO;
const int N = 8010;
int n, m, fa[N];
vector <int> son[N];
int a[N], ans[N];
ll res;
vector <int> dfs1(int x) {
	ans[x] = 0;
	bool is[20] = {0}; is[a[x]] = 1;
	for (int y : son[x]) {
		vector <int> tmp = dfs1(y);
		for (int i : tmp) is[i] = 1;
	} for (int i = 0; i <= n; i++) {
		if (!is[i]) {
			ans[x] = i;
			break;
		}
	} vector <int> resss;
	for (int i = 0; i <= n; i++) {
		if (is[i]) resss.eb(i);
	} return resss;
}
void dfs(int dep) {
	if (dep == n) {
		vector <int> tmp = dfs1(1);
		ll nw = 0;
		for (int i = 1; i <= n; i++) {
			nw += ans[i];
		} res = max(res, nw);
		return;
	}
	for (int i = 0; i <= n - 1; i++) {
		a[dep] = i; dfs(dep + 1);
	}
}
void solve() {
	IO.read(n, m);
	for (int i = 1; i <= n; i++) son[i].clear();
	for (int i = 2; i <= n; i++) {
		IO.read(fa[i]);
		son[fa[i]].eb(i);
	} res = 0;
	dfs(1);
	printf("%lld\n", res);
}
int main() {
	frr("tree.in");
	fww("tree.out");
	int T; IO.read(T);
	while (T--) solve();
	return 0;
}

