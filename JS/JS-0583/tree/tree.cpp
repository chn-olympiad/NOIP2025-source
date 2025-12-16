#include<bits/stdc++.h>

#define int long long

using namespace std;

const int mod = 998244353;

int n, m, ans, mx;
int clr[15];
bool fap[15];
int p[15];
vector<int> to[15];

void add(int x) {
	fap[clr[x]] = true;
	for (int v: to[x]) add(v);
}

void calc(int x) {
	memset(fap, 0, sizeof(fap));
	add(x);
	for (int i = 0;; i++)
		if (!fap[i]) {
			ans += i;
			break;
		}
	for (int v: to[x]) calc(v);
}

void dfs(int x) {
	if (x == n + 1) {
		ans = 0;
		calc(1);
		mx = max(mx, ans);
		return;
	}
	for (int i = 0; i < n; i++) clr[x] = i, dfs(x + 1);
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int _;
	cin >> _;
	while (_--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) to[i].clear();
		for (int i = 2; i <= n; i++) {
			cin >> p[i];
			to[p[i]].push_back(i);
		}
		mx = 0;
		dfs(1);
		cout << mx << endl;
	}
	return 0;
}