#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 8e3 + 10;
vector<ll> V[N];
ll f[N];
ll U[N];
ll n, m;
ll book[N], ans, sum;
void check(ll x) {
	book[U[x]] = 1;
	for (int i = 0; i < V[x].size(); i++) check(V[x][i]);
}
void dfs(ll x) {
	if (x == n + 1) {
		sum = 0;
		for (int i = 1; i <= n; i++) {
			for (int j = 0; j <= n; j++) book[j] = 0;
			check(i);
			for (int j = 0; j <= n; j++) 
			if (book[j] == 0) {
				sum += j;
				break; 
			} 
		}
		ans = max(ans, sum);
		return;
	}
	for (int i = 0; i <= n; i++) {
		U[x] = i;
		dfs(x + 1);
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ll T;
	cin >> T;
	while (T--) {
		scanf("%lld%lld", &n, &m);
		for (int i = 1; i <= n; i++) V[i].clear();
		for (int i = 2; i <= n; i++) {
			scanf("%lld", &f[i]);
			V[f[i]].push_back(i);
		}
		if (m == 1) {	
			printf("%lld\n", n + 1);
			continue;
		}
		dfs(1);
		printf("%lld\n", ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
