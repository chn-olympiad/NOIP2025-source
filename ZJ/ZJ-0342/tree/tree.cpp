//this is my noip
#include <bits/stdc++.h>
using namespace std;
const int maxn = 19, maxS = (1 << 18) + 5;
int n, m, mex[maxS], ans, S[maxn], a[maxn], sum;
vector <int> G[maxn];
void dfs(int x) {
	S[x] = (1 << a[x]);
	for(int y : G[x]) {
		dfs(y);
		S[x] |= S[y];
	}
	sum += mex[S[x]];
}
void check() {
	sum = 0;
	dfs(1);
	ans = max(ans, sum);
}
void build(int t) {
	if(t == n + 1) {
		check();
		return;
	}
	for(int i = 0; i < n; i++) {
		a[t] = i;
		build(t + 1);
	}
}
int calc(int S) {
	int ans = 0;
	while(S & (1 << ans)) ans++;
	return ans;
}
void solve() {
	cin >> n >> m;
	for(int i = 2; i <= n; i++) {
		int fa; cin >> fa;
		G[fa].push_back(i);
	}
	for(int S = 0; S < (1 << n); S++) {
		mex[S] = calc(S);
	}
	build(1);
	cout << ans << "\n";
	for(int i = 1; i <= n; i++) {
		G[i].clear();
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int T; cin >> T;
	while(T--) solve();
	return 0;
}
