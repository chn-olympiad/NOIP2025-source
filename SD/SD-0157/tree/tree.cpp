/*
I love Chtholly forever
If happiness has a color, it must be the blue dyed by the last red.
*/

#include <bits/stdc++.h>
#define fi first
#define se second
#define mkp make_pair
#define pb push_back
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
const ll N = 20;
ll T, n, u, v, m, p, val[N], s[N], res, ans;
vector<ll> e[N], h[N];

void dfs1(ll x) {
	h[x].clear();
	for(ll to : e[x]) {
		dfs1(to);
		for(ll i : h[to]) h[x].pb(i);
	}
	h[x].pb(val[x]);
	sort(h[x].begin(), h[x].end());
	ll z = 0;
	for(ll i : h[x]) if(i == z) z ++;
	s[x] = z;
	res += s[x];
}

inline void ck() {
	res = 0;
	dfs1(1);
	ans = max(ans, res);
}

void dfs(ll x) {
	for(ll i = 0; i < n; ++ i) {
		val[x] = i;
		if(x < n) dfs(x + 1);
		else ck();
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	cin >> T;
	while(T --) {
		cin >> n >> m;
		ans = 0;
		for(ll i = 2; i <= n; ++ i) {
			cin >> p;
			e[p].pb(i);
		}
		dfs(1);
		cout << ans << '\n';
		for(ll i = 1; i <= n; ++ i) e[i].clear();
	}
	return 0;
}

