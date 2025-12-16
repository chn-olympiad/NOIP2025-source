#include <bits/stdc++.h>
#define int long long
using namespace std;
int t, n, m, a[20], val[20], in[20], ans;
int flg[20][20];
int deal() {
	int ret = 0;
	for(int i = 1; i <= n; i ++) {
		for(int j = 0; j < n; j ++) {
			flg[i][j] = 0;
		}
	}
	for(int i = 1; i <= n; i ++) {
		int x = i;
		while(x) {
			flg[x][val[i]] = 1;
			x = a[x];
		}
	}
	for(int i = 1; i <= n; i ++) {
		int it = 0;
		while(flg[i][it])it ++;
		ret += it;
	}
	return ret;
}
void dfs(int x) {
	if(x > n) {
		ans = max(ans, deal());
		return;
	}
	for(int i = 0; i < n; i ++) {
		val[x] = i;
		dfs(x + 1);
	}
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t --) {
		ans = 0;
		memset(in, 0, sizeof in);
		cin >> n >> m;
		for(int i = 2; i <= n; i ++)
			cin >> a[i];
		dfs(1);
		cout << ans <<'\n';
	}
	return 0;
}


