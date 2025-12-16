#include <algorithm>
#include <iostream>
#include <cctype>
#include <cstdio>
#include <vector>
#include <set>
#define endl '\n'
using namespace std;
namespace IO {
	inline int Read() {
		int x = 0, k = 0; char ch = getchar();
		while (!isdigit(ch)) k |= (ch == '-'), ch = getchar();
		while (isdigit(ch)) x = (x << 1) + (x << 3) + (ch ^ '0'), ch = getchar();
		return k ? -x : x;
	}
}
const int MaxN = 8E3 + 10;
int m, n, T, ans;
int a[MaxN], b[MaxN], fa[MaxN], Dep[MaxN], siz[MaxN], son[MaxN], dep[MaxN], root[MaxN], MaxSiz[MaxN];
bool leaf[MaxN];
set<int> S[MaxN];
vector<int> A;
vector<int> g[MaxN];
void DFS(int u) {
	siz[u] = 1, dep[u] = dep[fa[u]] + 1;
	if (!g[u].size()) return;
	for (register size_t i = 0; i < g[u].size(); i++) {
		int v = g[u][i];
		DFS(v);
		siz[u] += siz[v];
		if (siz[v] > MaxSiz[u]) {
			MaxSiz[u] = siz[v], son[u] = v;
		}
		a[u] = max(a[u], a[v] + 1);
	}
}
int Search(int u) {
	while (son[fa[u]] == u) u = fa[u];
	return fa[u];
}
void Calc(int u) {
	S[u].clear();
	S[u].insert(a[u]);
	for (register size_t i = 0; i < g[u].size(); i++) {
		int v = g[u][i];
		Calc(v);
		for (auto x : S[v]) S[u].insert(x);
	}
}
void UpSearch(int u) {
	for (register int i = 1; i <= n; i++) b[i] = a[i];
	u = fa[u];
	while (u) {
		int x = 0;
		for (register size_t i = 0; i < g[u].size(); i++) x = max(x, a[g[u][i]]);
		if (x + 1 == a[u]) break;
		a[u] = x + 1;
		u = fa[u];
	}
	int val = 0;
	Calc(1);
	for (register int i = 1; i <= n; i++) {
		for (register int x = 0; x <= n; x++) {
			if (!S[i].count(x)) { val += x; break; }
		}
	}
	if (val >= ans) ans = val;
	else {
		for (register int i = 1; i <= n; i++) a[i] = b[i];
	}
}
inline bool Cmp(int x, int y) {
	return Dep[x] > Dep[y];
}
void Init() {
	Calc(1);
	for (register int i = 1; i <= n; i++) {
		for (register int x = 0; x <= n; x++) {
			if (!S[i].count(x)) { ans += x; break; }
		}
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	T = IO::Read();
	while (T--) {
		n = IO::Read(), m = IO::Read();
		A.clear(); ans = 0;
		for (register int i = 1; i <= n; i++) {
			fa[i] = 0, leaf[i] = true;
			Dep[i] = dep[i] = siz[i] = MaxSiz[i] = son[i] = 0;
			root[i] = a[i] = b[i] = 0;
			S[i].clear();
			g[i].clear();
		}
		for (register int i = 2; i <= n; i++) {
			int u = IO::Read();
			fa[i] = u, g[u].emplace_back(i);
			leaf[u] = false;
		}
		DFS(1);
		Init();
		for (register int i = 1; i <= n; i++) {
			if (leaf[i]) A.emplace_back(i);
		}
		for (auto i : A) {
			root[i] = Search(i);
			if (root[i] == 0) continue;
			Dep[i] = dep[root[i]];
		}
		sort(A.begin(), A.end(), Cmp);
		for (register int aa = 1; aa <= n; aa++) {
			for (auto i : A) {
				a[i] = a[root[i]];
				UpSearch(i);
			}
		}
		cout << ans << endl;
	}
	return 0;
}

