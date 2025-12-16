#include <bits/stdc++.h>
using namespace std;
const int maxn = 1e6 + 10;

int t, n, m, w[maxn], p[maxn], ans;
set<int> st;
vector<int> T[maxn];

void dfs2(int u, int fa) {
	st.insert(w[u]);
	for(int v : T[u]) {
		if(v == fa) continue;
		dfs2(v, u);
	}
}

void dfs(int x) {
	if(x == n + 1) {
		int sigma = 0;
		for(int i = 1; i <= n; i ++) {
			st.clear();
			dfs2(i, p[i]);
			int lst = -1, pp = -1;
			for(int v : st) {
				if(v > lst + 1) {
					pp = lst + 1; break;
				}
				lst = v;
			}
			if(pp == -1) pp = *st.rbegin() + 1;
			sigma += pp;
		}
		ans = max(ans, sigma);
		return ;
	}
	for(int i = 0; i < n; i ++) {
		w[x] = i;
		dfs(x + 1);
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t --) {
		ans = 0;
		cin >> n >> m;
		for(int i = 1; i <= n; i ++) T[i].clear();
		for(int i = 2; i <= n; i ++) {
			cin >> p[i];
			T[p[i]].push_back(i);
			T[i].push_back(p[i]);
		}
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/

