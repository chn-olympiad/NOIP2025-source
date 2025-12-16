#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10;
int fa[N], s[N], val[N], check[N];
vector <int> e[N];
void dfs(int now) {
	if(s[now] == 0) {
		return;
	}
	int cnt = 0;
	for(int i = 0; i < e[now].size(); i++) {
		dfs(e[now][i]);
		if(s[e[now][i]] == 0) {
			val[e[now][i]] = cnt;
			cnt++;
		}
	}
}
void solve() {
	int n, m;
	cin >> n >> m;
	for(int i = 2; i <= n; i++) {
		cin >> fa[i];
		e[fa[i]].push_back(i);
		s[fa[i]]++;
	}
	dfs(1);
	for(int i = n; i >= 1; i--){
		val[fa[i]] = max(val[fa[i]], val[i] + 1);
	}
	for(int i = 1; i <= n; i++) {
		cout << val[i] << " ";
	}
	
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while(t--) {
		solve();
	}
	return 0;
}
