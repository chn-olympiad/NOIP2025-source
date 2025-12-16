#include <bits/stdc++.h>
#define int long long
#define F(i, a, b) for (int i = (a); i <= (b); ++i)
#define D(i, a, b) for (int i = (a); i >= (b); --i)
#define FIO ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define MLE cerr<<fabs(&Med-&Mbe)/1048576.0<<"MB\n";
#define pc putchar
using namespace std;
inline void rd(int &x) {
	x = 0; char ch = getchar(); bool f = 0;
	while (ch > '9' || ch < '0') {
		if (ch == '-') f = 1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') x = x * 10 + ch - '0', ch = getchar();
	if (f) x = -x;
}
inline void wr(int x) {
	if (x < 0) pc('-'), x = -x;
	if (x > 9) wr(x / 10);
	pc('0' + x % 10);
}
const int N = 8005;
int n, m, W, fa[N];
vector<int> G[N];
int val[N], ans, res;
bitset<N> bs[N];
void DFS(int u) {
	bs[u].reset();
	bs[u][val[u]] = 1;
	for (int v : G[u]) {
		if (v == fa[u]) continue;
		DFS(v);
		bs[u] |= bs[v];
	}
	F(i, 0, W+1) {
		if (!bs[u][i]) {
			res += i;
			return;
		}
	}
}
void DFS1(int u) {
	if (u > n) {
		res = 0, DFS(1);
		ans = max(ans, res);
		return;
	}
	F(i, 0, W) {
		val[u] = i;
		DFS1(u + 1);
	}
}
void mian() {
	rd(n), rd(m);
	F(i, 1, n) G[i].clear();
	F(i, 2, n) rd(fa[i]), G[fa[i]].push_back(i);
	ans = n, W = n-2;
	DFS1(1);
	wr(ans), pc('\n');
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; rd(T); F(_, 1, T) mian();
	return 0;
}
/*
5
7 2
1 2 1 3 2 1
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3

*/

