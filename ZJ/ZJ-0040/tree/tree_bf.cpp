#include<bits/stdc++.h>
using namespace std;

namespace MyNamespace {
typedef long long ll;
typedef unsigned char uchar;

inline namespace MyIO {
    inline ll rd() {
        char ch = getchar();
        ll s = 0, w = 1;
        while (!isdigit(ch)) {
            if (ch == '-') w = -1;
            ch = getchar();
        }
        while (isdigit(ch)) {
            s = (s << 3) + (s << 1) + (ch ^ 48);
            ch = getchar();
        }
        return (s * w);
    }
    template<typename T>
    inline void wr(T x) {
        if (x < 0) x = -x, putchar('-');
        if (x > 9) wr(x / 10);
        putchar(x % 10 + 48);
        return;
    }
    inline void wrsp() {}
    template<typename T, typename... Args>
    inline void wrsp(T x, Args... args) { wr(x), putchar(' '), wrsp(args...);}
    inline void wrln() { putchar('\n'); }
    template<typename T>
    inline void wrln(T x) { wr(x), wrln(); }
    template<typename T, typename... Args>
    inline void wrln(T x, Args... args) { wrsp(x), wrln(args...); }
}

inline namespace Base {
    #define bug(x) << #x << '=' << (x) << ' '
    #define siz(A) int((A).size())
    
    template<typename T>
    constexpr inline T& Max(T &x, const T &y) { return x = max(x, y); }
    template<typename T>
    constexpr inline T& Min(T &x, const T &y) { return x = min(x, y); }
}

constexpr int inf = 5e8;

constexpr int fn = 8000;
constexpr int N = fn + 10;

int n, m, fa[N]; vector<int> E[N];
int sz[N];

int ans, res, a[N]; uchar occ[N][N];
void dfs(int x) {
	for (int i = 0; i < n; ++i) occ[x][i] = 0;
	occ[x][a[x]] = 1;
	for (int v : E[x]) {
		dfs(v);
		for (int i = 0; i < n; ++i) occ[x][i] |= occ[v][i];
	}
	int k = 0;
	while (occ[x][k]) ++k;
	res += k;
	return;
}
void enm(int p) {
	if (p > n) {
		res = 0, dfs(1);
		Max(ans, res);
		return;
	}
	for (int i = 0; i < n; ++i) {
		a[p] = i;
		enm(p + 1);
	}
	return;
}

void solve_tc() {
	n = rd(), m = rd();
	for (int x = 1; x <= n; ++x) E[x].clear();
	for (int x = 2; x <= n; ++x) fa[x] = rd(), E[fa[x]].push_back(x);

	ans = 0, enm(1);
	wrln(ans);
	return;
}
void NamespaceMain() {
	int T = rd();
	while (T--) solve_tc();
    return;
}
}
int main() {
	ignore = freopen("tree.in", "r", stdin);
	ignore = freopen("tree_bf.out", "w", stdout);
    MyNamespace::NamespaceMain();
    return 0;
}