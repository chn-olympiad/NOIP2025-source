#include<bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
#define pll pair<long long, long long>
#define fi first
#define se second
#define int long long
using namespace std;
constexpr int MAXN = 8009;
int t, n, m, u, ans;
vector<int> G[MAXN];
// subtask 1
int val[MAXN], S[MAXN][MAXN];
int chk(int u) {
	int sum = 0;
	if(u == 1) {
		for(int i = 1; i <= n; i++) 
			for(int j = 0; j < n; j++)
				S[i][j] = 0;
	}
	S[u][val[u]]++;
	for(auto v : G[u]) {
		sum += chk(v);
		for(int i = 0; i < n; i++) S[u][i] += S[v][i];
	}
	for(int i = 0; i <= n; i++) {
		if(!S[u][i]) {
			sum += i;
			break;
		}
	}
	return sum;
}
void dfs1(int u) {
	if(u > n) {
		ans = max(ans, chk(1));
		return;
	}
	for(int i = 0; i < n; i++) {
		val[u] = i;
		dfs1(u + 1);
	}
}
void solve1() {
	ans = 0;
	dfs1(1);
	printf("%lld\n", ans);
}
// main
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%lld", &t);
	while(t--) {
		scanf("%lld %lld", &n, &m);
		for(int i = 1; i <= n; i++) G[i].clear();
		for(int i = 2; i <= n; i++) {
			cin >> u;
			G[u].push_back(i);
		}
		if(n <= 7) solve1();
		else solve1();
	}
	return 0;
}
/*
O(n^n) 8pts 10:49
*/
