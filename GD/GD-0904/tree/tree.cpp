#include <bits/stdc++.h>
using namespace std;
const int N = 10000;
int n, m, p[N], sz[N];
vector<int> son[N];

void solve() {
	cin >> n >> m;
	son[1].clear();
	for(int i = 2; i <= n; i ++) {
		cin >> p[i]; son[i].clear();
		son[p[i]].push_back(i);
	}
	int ans = n;
	for(int i = n; i >= 1; i --) {
		sz[i] = 1;
		for(int j : son[i]) sz[i] += sz[j];
		int maxsz = 0;
		for(int j : son[i]) maxsz = max(maxsz, sz[j]);
		ans += maxsz;
	}
	cout << ans << '\n';
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while(t--) solve();
	return 0;
}
