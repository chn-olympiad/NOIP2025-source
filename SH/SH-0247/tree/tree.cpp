#include <bits/stdc++.h>

using namespace std;

int n, m;
vector<int> tree[8005];

int dep[8005];
void add(int u, int v) {
	tree[u].push_back(v);
	tree[v].push_back(u);
}

void init() {
	for (int i = 1; i <= n; i++) {
		tree[i].clear();
	}
}

int dcnt = 0;
bool s[500][500];
bool s2[500][500];
void edfs(int p, int fa) {
	for (int c : tree[p]) {
		if (c == fa) continue;
		edfs(c, p);
		
		for (int i = 0; i < n; i++) {
			s2[i][p] = s[i][c] || s2[i][p];
		}
	}
}
int eval() {
	edfs(1, -1);
	
	int res = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (!s[j][i]) {
				res += j;
			}
		}
	}

	return res;
}
int res = 0;
void dfs1(int p, int fa) {
	dcnt++;
	for (int i = 0; i < n; i++) {
		s[i][p] = true;
		for (int c : tree[p]) {
			if (c == fa) continue;
			dfs1(c, p);
		}
		
		if (dcnt == n) {
			res = max(eval(), res);
		}
		s[i][p] = false;
	}
	dcnt--;
}
//void dfsd(int p, int fa) {
//	dep[p] = 1;
//	for (int c : tree[p]) {
//		if (c == fa) continue;
//		dfsd(c, p);
//		dep[p] = max(dep[p], dep[c] + 1);
//	}
//}
void solve1() {
	res = 0;
	
	init();
	for (int i = 2; i <= n; i++) {
		int p;
		cin >> p;
		add(i, p);
	}
	
//	dfsd(1, -1);
	dfs1(1, -1);
	
	cout << res << endl;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int t;
	cin >> t;
	
	for (int i = 0; i < t; i++) {
		cin >> n >> m;
		if (n <= 7) solve1();
	}
}
