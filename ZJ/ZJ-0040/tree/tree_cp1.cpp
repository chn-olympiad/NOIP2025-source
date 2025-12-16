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

int dp[N][N];
namespace Sub1 {
	constexpr int fn = 800;
	constexpr int N = fn + 10;
	void dfs_dp(int x) {
		for (int v : E[x]) dfs_dp(v);

		static int f_pool[2][N][N]; auto f0 = f_pool[0], f1 = f_pool[1];
		sz[x] = 0, f0[0][0] = 0;
		for (int v : E[x]) {
			for (int i = 0; i <= sz[x] + sz[v]; ++i) for (int j = 0; i + j <= sz[x] + sz[v]; ++j) f1[i][j] = -inf;
			for (int i = 0; i <= sz[x]; ++i) for (int j = 0; i + j <= sz[x]; ++j) if (f0[i][j] >= 0) {
				// use as mex
				for (int k = 0; k <= sz[v]; ++k) Max(f1[max(i, k)][j], f0[i][j] + dp[v][k]);

				// use as fill
				Max(f1[i][j + sz[v]], f0[i][j]);
			}
			swap(f0, f1);
			sz[x] += sz[v];
		}

		for (int i = 0; i <= sz[x] + 1; ++i) dp[x][i] = -inf;
		for (int i = 0; i <= sz[x]; ++i) for (int j = 0; i + j <= sz[x]; ++j) if (f0[i][j] >= 0) {
			Max(dp[x][i + j + 1], f0[i][j] + (i + j + 1));
		}
		++sz[x];
		return;
	}
	void doit() {
		dfs_dp(1);
		int ans = -inf;
		for (int i = 0; i <= sz[1]; ++i) Max(ans, dp[1][i]);
		wrln(ans);
		return;
	}
} // namespace Sub1

void solve_tc() {
	n = rd(), m = rd();
	for (int x = 1; x <= n; ++x) E[x].clear();
	for (int x = 2; x <= n; ++x) fa[x] = rd(), E[fa[x]].push_back(x);

	Sub1::doit();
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
	ignore = freopen("tree.out", "w", stdout);
    MyNamespace::NamespaceMain();
    return 0;
}