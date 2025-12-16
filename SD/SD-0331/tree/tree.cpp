#include<bits/stdc++.h>

using namespace std;

#define ll long long

const int N = 1e4 + 5;

int  T, n, m, p[N], pos[N];

vector<int> g[N]; 

void solve() {
	cout << n + 1 << '\n';
}

int dfs(int x) {
	if (g[x].size() == 0) return 1;
	int cnt = 0, mx;
	for (auto j : g[x]) {
		int xxx = dfs(j);
		mx = max(xxx, mx);
		cnt += xxx;
	}
	cnt += (mx + 1);
	return cnt;
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> T;
	while (T --) {
		cin >> n >> m;
		for (int i = 2; i <= n; i ++) cin >> p[i];
		if (m <= 2) {
			solve();
			continue;
		}
		else {
			for (int i = 2; i <= n; i ++) {
				g[p[i]].push_back(i);
			}
			int ans = dfs(1);
			cout << ans << '\n';
		}
	}
	return 0;
}
//检查freopen
//删调试信息
//检查是否要开long long
//拼上暴力
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
