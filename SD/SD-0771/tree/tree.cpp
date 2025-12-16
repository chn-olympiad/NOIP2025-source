#include<bits/stdc++.h>
#define int long long
#define endl "\n"
#define fst; ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

using namespace std;

const int INF = 0x3f3f3f3f3f3f3f3f;
const int P = 998244353;

const int maxn = 8000 + 5;

int n, m;
int a[maxn];
int ans[maxn], sum = 0;
vector<int> g[maxn];

void dfs(int x, int f, int d) {
	if (d == 1) {
		ans[x] += g[x].size() + 1;
		sum += ans[x] + (g[x].size() != 0);
		return ;
	}
	int maxx = 0;
	for (auto e : g[x]) {
		if (e == f) continue;
		dfs(e, x, d + 1);
		maxx = max(maxx, ans[e]);
	}
	ans[x] = maxx + 1;
	sum += ans[x];
}

int anss = 0;
int maxx = 0;
int b[maxn][maxn];

void dfs3(int x, int f) {
	if (g[x].size() == 0) {
		if (a[x] == 0) anss ++;
		b[x][a[x]] ++;
		return ;
	}
	b[x][a[x]] ++;
	for (auto e : g[x]) {
		if (e == f) continue;
		dfs3(e, x);
		for (int i = 0; i <= n; ++ i ) {
			b[x][i] += b[e][i];
		}
	}
	int c = 0;
	for (int i = 0; i <= n; ++ i ) {
		if (b[x][i] == 0) { c = i; break; }
	}
	anss += c;
}

int p[maxn];


void dfs2(int x) {
	if (x == 0) {
		for (int i = 1; i <= n; ++ i ) for (int j = 0; j < n; ++ j ) b[i][j] = 0;
//		for (int i = 1; i <= n; ++ i ) cout << a[i] << " ";
		anss = 0, dfs3(1, 0), maxx = max(maxx, anss);
//		cout << anss << endl;
		return ;
	}
	for (int i = 0; i < n; ++ i ) {
		int flag = 0;
		for (auto e : g[x]) if (p[e] == i) flag = 1;
		if (flag == 0) a[x] = i, p[x] = i, dfs2(x - 1), p[x] = -1;
	}
}

void work() {
	cin >> n >> m; sum = 0;
	for (int i = 1; i <= n; ++ i ) g[i].clear(), ans[i] = 0, p[i] = -1;
	for (int i = 2; i <= n; ++ i ) {
		int u; cin >> u;
		g[u].push_back(i);
	}
	if (m == 1) {
		cout << n + 1 << endl;
		return ;
	}
	if (m == 2) {
		dfs(1, 0, 0);
		cout << sum << endl;
		return ;
	}
	maxx = 0;
	dfs2(n);
	cout << maxx << endl;
}

signed main() {
//	system("fc tree2.ans aa.out");
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	fst;
	
	int T; cin >> T;
	while (T -- ) {
		work();
	} 
	
	return 0;
}

