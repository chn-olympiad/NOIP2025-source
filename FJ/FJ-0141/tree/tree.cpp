#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n, T, m, fa[22], s, ans, a[22];
bitset<22> f[22];
vector<ll> son[22];
void dfs2(ll x) {
	f[x] = 0;
	f[x][a[x]] = 1;
	for (ll y : son[x]) {
		dfs2(y);
		f[x] |= f[y];
	}
	ll p = 0;
	while (f[x][p]) p ++;
	s += p;
}
void dfs(ll x) {
	if (x > n) {
		s = 0;
		dfs2(1);
		ans = max(ans, s);
		return ;
	}
	for (ll i = 0; i < n; i ++ ) a[x] = i, dfs(x + 1);
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out","w",stdout);
	cin >> T;
	while (T -- ) {
		cin >> n >> m;
		for (ll i = 1; i <= n; i ++ ) son[i].clear();
		for (ll i = 2; i <= n; i ++ ) cin >> fa[i], son[fa[i]].push_back(i);
		dfs(1);
		cout << ans << "\n";
	} 
}
