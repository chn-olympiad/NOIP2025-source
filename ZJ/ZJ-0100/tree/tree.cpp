#include <bits/stdc++.h>

using namespace std;

namespace IO {
	#define gc getchar
	#define pc putchar
	template<typename T> inline void read(T& x) {
		x = 0; char ch = gc(); bool w = 1; 
		while (!isdigit(ch)) { if (ch == 0x2d) w = 0; ch = gc(); }
		while (isdigit(ch)) x = x * 0xa + (ch ^ 0x30), ch = gc();
		x = w ? x : -x; 
	}
	template<typename T, typename... Args> 
	inline void read(T& x, Args&... args) { read(x); read(args...); }
	template<typename T> inline void write(T x) {
		if (x < 0) pc(0x2d), x = -x; 
		if (x > 9) write(x / 0xa); 
		pc(x % 0xa + 0x30); 
	}
} using namespace IO;

using ll = long long;
using u32 = unsigned;
using u64 = unsigned long long;
using db = double;

#define pbk push_back
#define mems(arr, v) memset(arr, v, sizeof(arr))
#define fst first
#define sec second
#define pii pair<int, int>
#define pil pair<int, ll>
#define pli pair<ll, int>
#define pll pair<ll, ll>

template<typename T> inline void chkmn(T& x, const T& y) { if (y < x) x = y; }
template<typename T> inline void chkmx(T& x, const T& y) { if (x < y) x = y; }

const int maxn = 370; const ll inf = 1e18;
int n, m, p[maxn], siz[maxn]; vector<int> e[maxn];
ll f[maxn][maxn][maxn], g[maxn][maxn];

inline void dfs(int u) {
	siz[u] = 0; f[u][0][0] = 0;
	for (int v : e[u]) {
		dfs(v); 
		for (int i = 0; i <= siz[u] + siz[v]; ++i)
			for (int j = 0; j <= siz[u] + siz[v]; ++j) g[i][j] = -inf;
		for (int i = 0; i <= siz[u]; ++i) for (int k = 0; k <= siz[u] - i; ++k)
			for (int j = 0; j <= siz[v]; ++j) for (int l = 0; l <= siz[v] - j; ++l)
				chkmx(g[max(i, j)][k + l], f[u][i][k] + f[v][j][l]);
		siz[u]+= siz[v];
		for (int i = 0; i <= siz[u]; ++i) for (int j = 0; j <= siz[u] - i; ++j)
			f[u][i][j] = g[i][j];
	}
	for (int j = siz[u]; j >= 0; --j) for (int i = 0; i <= siz[u] - j; ++i)
		f[u][i][j + 1] = f[u][i][j]; // , cerr << "o: " << u << ' ' << i << ' ' << j << ' ' << f[u][i][j] << endl;
	siz[u]++; 
	for (int i = 0; i <= siz[u]; ++i) for (int j = 0; j <= siz[u]; ++j) g[i][j] = -inf; 
	for (int i = 0; i <= siz[u]; ++i) for (int j = 0; j <= siz[u] - i; ++j) for (int k = 0; k <= j; ++k)
		chkmx(g[i + k][j - k], f[u][i][j] + i + k);
	for (int i = 0; i <= siz[u]; ++i) for (int j = 0; j <= siz[u] - i; ++j) 
		f[u][i][j] = g[i][j]; // , cerr << "e: " << u << ' ' << i << ' ' << j << ' ' << f[u][i][j] << endl;
}

inline void work() {
	read(n, m); 
	for (int i = 1; i <= n; ++i)
		for (int j = 0; j <= n; ++j) 
			for (int k = 0; k <= n; ++k)
				f[i][j][k] = -inf; 
	for (int i = 2; i <= n; ++i) read(p[i]), e[p[i]].pbk(i);
	
	dfs(1);
	ll ans = 0; 
	for (int j = 0; j <= n; ++j) chkmx(ans, f[1][j][0]);
	write(ans); pc(0xa);
	
	for (int i = 1; i <= n; ++i) e[i].clear();
}

int main() {
	freopen("tree.in", "r", stdin); 
	freopen("tree.out", "w", stdout);
	int _; read(_); while (_--) work(); 
	return 0; 
}
