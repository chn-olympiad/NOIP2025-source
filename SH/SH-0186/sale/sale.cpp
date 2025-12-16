#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<ll, ll> pll;
const int N = 5010;
const ll xzB = 5e8;
const ll mod = 998244353;

int cnum, T;
ll n, m, a[N] ,ans;

bool fA, fB;

ll qp(ll a, ll x) {
	ll res = 1;
	while (x) {
		if (x & 1) res = res * a % mod;
		a = a * a % mod;
		x >>= 1;
	}
	return res;
}

void solve_A() {
	cout << qp(2ll, n) << "\n";
	return;
}

bool c[N];
ll mxs, v[N];
void dfs_mxs(int x) {
	if (x == n + 1) {
		ll sum = 0, mm = 0;
		for (int i = 1; i <= n; ++ i) {
			if (c[i]) {
				sum += a[i];
				mm += v[i];
			}
		}
		if (mm <= m) mxs = max(sum, mxs);
		return;
	}
	
	dfs_mxs(x + 1);
	c[x] = true;
	dfs_mxs(x + 1);
	c[x] = false;
	return;
}

void dfs_sol(int x) {
	if (x == n + 1) {
		priority_queue<pll> q;
		for (int i = 1; i <= n; ++ i) 
			q.push({a[i] / v[i], v[i]});
		
		ll sum = 0, mm = m;
		while (mm && !q.empty()) {
			ll val = q.top().first * q.top().second;
			ll p = q.top().second;
			q.pop(); 
			if (mm - p < 0) continue;
			sum += val;
			mm -= p;
		}
		
		mxs = 0;
		dfs_mxs(1);
		if (mxs == sum) 
			ans = (ans + 1) % mod;
		return;
	}
	
	v[x] = 1;
	dfs_sol(x + 1);
	v[x] = 2;
	dfs_sol(x + 1);
	v[x] = 1;
	return;
}

void init() {
	fA = fB = true;
	ans = mxs = 0;
	memset(c, false, sizeof(c));
	return;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0); 
	
	cin >> cnum >> T;
	while (T --) {
		init();
		cin >> n >> m;
		for (int i = 1; i <= n; ++ i) {
			cin >> a[i]; a[i] *= 2;
			if (i > 1 && a[i] != a[i - 1]) fA = false;
			if (a[i] <= xzB) fB = false;
		}
		
		if (fA) solve_A();
		else {
			dfs_sol(1);
			cout << ans << "\n"; 
		}
	}
	return 0;
}
