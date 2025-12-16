#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
// #define int ll

const int N = 100000 + 10;
const int inf = 1000000007;
using namespace std;

int read () {
	int x = 0, k = 1; char c = getchar();
	while (c < '0' || c > '9') { if (c == '-') k = -1; c = getchar(); }
	while (c >= '0' && c <= '9') x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	return x * k;
}

int T;
int n, m, p[N];
vector<int> G[N];

bitset<20> val[N]; int sum, ret;

void ddfs (int u) {
	for (int v: G[u]) ddfs(v), val[u] |= val[v];
	for (int i = 0; i <= n; ++i) if (!val[u][i]) return sum += i, void();
}

void calc (vector<int> V) {
	for (int i = 1; i <= n; ++i) val[i].reset();
	sum = 0; for (int i = 0; i < n; ++i) val[i + 1][V[i]] = 1;
	ddfs(1), ret = max(ret, sum);
}

void dfs (int u, vector<int> V) {
	if (u > n) return calc(V);
	for (int i = 0; i < n; ++i) V.push_back(i), dfs(u + 1, V), V.pop_back();
}

void work () {
	n = read(), m = read(), ret = 0;
	for (int i = 1; i <= n; ++i) G[i].clear();
	for (int i = 2; i <= n; ++i) p[i] = read(), G[p[i]].push_back(i);
	dfs(1, vector<int>());
	cout << ret << endl;
}

signed main () {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	T = read();
	while (T--) work();
	return 0;
}
/*

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

5
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3


*/
