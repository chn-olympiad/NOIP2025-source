#include<bits/stdc++.h>
using namespace std;

using ll = long long;
const ll N = 8e3+10;
ll n, m, p[N], c[N], d[N], sz[N], mem[N], ans, t[N];
vector<ll> s[N];

ll calc(ll u) {
	if (mem[u]) return mem[u];
	if (sz[u] == 1) {
		mem[u] = 1;
		t[u] = 1;
		return mem[u];
	}
	ll mx = 0, mxt = 0, helpsz = 0;
	ll f = 1;			// È«²¿¡°°ïÖú¡±ÐÍ 
	for (auto v: s[u]) {
		if (calc(v) > sz[v] * d[v]) {
			mem[u] += calc(v);
			f = 0;
			mxt = max(mxt, t[v]);
		}
		else {
			helpsz += sz[v];
		}
		mx = max(mx, calc(v));
	}
	if (f) {
		t[u] = sz[u];
		mem[u] = mx + t[u];
	}
	else {
		t[u] = helpsz + mxt + 1;
		mem[u] += t[u];
	}
	return mem[u];
}

void solve() {
	cin >> n >> m;
	ans = 0;
	p[1] = 0, d[1] = 0;
	for (ll i = 2; i <= n; ++i) {
		cin >> p[i];
		d[i] = d[p[i]] + 1;
		s[i - 1].clear();
		s[p[i]].push_back(i);
	}
	
	if (m == 1) {
		cout << n + 1 << '\n';
		return;
	}
	
	if (m == 2) {
		memset(c, 0, sizeof c);
		for (ll i = n; i >= 1; --i) {
			if (c[i]) {
				c[p[i]] = max(c[p[i]], c[i] + 1);
				ans += c[i] + 1;
			}
			else {
				c[i] = c[p[i]]++;
				ans += (c[i] == 0);
			}
		}
/*
		for (ll i = 1; i <= n; ++i) cout << c[i] << ' ';
		cout << '\n';
//*/
		cout << ans << '\n';
	}
	
	memset(mem, 0, sizeof mem);
	memset(sz, 0, sizeof sz);
	for (ll i = n; i >= 1; --i) {
		++sz[i];
		sz[p[i]] += sz[i];
	}
	cout << calc(1) << '\n';
//	for (ll i = 1; i <= n; ++i) {
//		cout << mem[i] << ' ' << t[i] << '\n';
//	}
//	cout << "=================\n";
}

int main() {
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	ll t;
	cin >> t;
	while (t--) solve();
	
	return 0;
}
/*
5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12
*/
