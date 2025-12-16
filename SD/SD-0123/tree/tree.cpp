#include <iostream>
#include <cstdio>
#include <vector>
#include <cstring>
using namespace std;
namespace IO {
const int SIZ = 1 << 20;
char buf[1 << 20], *nw, *ed;
inline char getchar() {
	if (nw == ed) nw = buf, ed = buf + fread(buf, sizeof(char), SIZ, stdin);
	return *(nw++);
}
template<typename T> void read(T &x) {
	x = 0;
	short f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		x = (x << 3) + (x << 1) + ch - '0';
		ch = getchar();
	}
	x *= f;
}
template<typename T, typename ...Args> void read(T &x, Args &...args) {
	read(x);
	read(args...);
}
}
using IO::read;
const int N = 10;
int c[N], ans = 0;
vector<int> e[N];
int t[N][N], mex[N];
int n;
inline void dfs(int u, int fa) {
	t[u][c[u]] = 1;
	for (auto v : e[u]) {
		if (v == fa) continue;
		dfs(v, u);
		for (int i = 0; i < n; i++) t[u][i] += t[v][i];
	}
	for (int i = 0; i <= n; i++) if (!t[u][i]) {
		mex[u] = i;
		break;
	}
}
inline void calc() {
//	for (int i = 1; i <= n; i++) cout << c[i] << " ";
//	cout << endl;
	memset(t, 0, sizeof(t));
//	for (int i = 1; i <= n; i++) cout << mex[i] << " ";
//	cout << endl;
	dfs(1, 0);
	int res = 0;
	for (int i = 1; i <= n; i++) res += mex[i];
	ans = max(ans, res);
}
inline void prmt(int t) {
	if (t > n) return calc();
	for (int i = 0; i < n; i++) c[t] = i, prmt(t + 1);
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int ttt;
	read(ttt);
	while (ttt--) {
		int m;
		ans = 0;
		read(n, m);
		for (int i = 1; i < n; i++) {
			int u;
			read(u);
			e[u].push_back(i + 1);
		}
		prmt(1);
		cout << ans << endl;
	}
}
