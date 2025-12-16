#include <bits/extc++.h>

template <typename T>
inline void Read(T &x) {
	char ch;
	for (ch = getchar(); !isdigit(ch); ch = getchar()); // ! Not intended for minus character.
	for (x = 0; isdigit(ch); ch = getchar()) x = x * 10 + ch - '0';
}
template <typename T, typename... Tr>
inline void Read(T &x, Tr &...rest) {
	Read(x), Read(rest...);
}
template <typename T>
inline void Chkmin(T &x, const T &y) {
	if (x > y) x = y;
}
template <typename T>
inline void Chkmax(T &x, const T &y) {
	if (x < y) x = y;
}

constexpr int MaxN = 8e3 + 5, MaxM = 805, inf = 1e9;
int t, n, m, p[MaxN];
int d[MaxN], s[MaxN];
int f[MaxN][MaxN], g[MaxN][MaxN];
std::vector<std::vector<int>> graph;

inline void AddEdge(int u, int v) {
	graph[u].push_back(v);
}

int Build(int u = 1, int dep = 0) {
	d[u] = dep, s[u] = 1;
	for (auto &&v : graph[u])
		s[u] += Build(v, dep + 1);
	std::sort(graph[u].begin(), graph[u].end(), [](int x, int y) { return s[x] > s[y]; });
	return s[u];
}

void Dfs(int u = 1) {
	int max[s[u]], cur = s[u];
	for (auto &&v : graph[u]) Dfs(v);
	for (int k = 1; k <= s[u]; k++) {
		while (cur && s[graph[u][cur]] < k - 1) cur--;
		if (cur == 0) cur = 1;
		for (int i = cur; i; i--)
			Chkmax(f[u][k], f[graph[u][i]][k - 1]);
	}
}

void Init() {
	memset(f, 0, sizeof(f));
	memset(g, 0, sizeof(g));
	Read(n, m);
	graph.clear(), graph.resize(n + 1);
	for (int i = 2; i <= n; i++)
		Read(p[i]), AddEdge(p[i], i);
}
void Solve() {	// Remember to clear!
	Init();
	Build();
}

int v[MaxN], sub = 0;
int Eval(int u, int mex) {
	int cur = 0;
	for (auto &&v : graph[u])
		Chkmax(cur, Eval(v, 0));
	if (v[u] == cur) cur++;
	sub += cur;
	return cur;
}

void SolveBrute() {
	Init();
	int ans = 0;
	while (true) {
		int cur = 1;
		while (++v[cur] >= n) v[cur++] = 0;
		if (cur == n + 1) break;
		sub = 0, Eval(1, 0);
		Chkmax(ans, sub);
	}
	printf("%d\n", ans);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	Read(t);
	while (t--) SolveBrute();
	return 0;
}