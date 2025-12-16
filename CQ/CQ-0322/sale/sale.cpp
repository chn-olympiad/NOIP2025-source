#include <bits/stdc++.h>
#define mod 998244353
#define all(a) a.begin(), a.end()

using namespace std;
using ll = long long;
using PII = pair<int, int>;

const int N = 5005;
int n, m;
int a[N], cnt = 0;
struct baoli {
	inline bool check() { return n <= 10;}
	ll maxx = 0;
	int w[15];
	void dfs(int p, int now, ll sum) {
		if(p == n + 1 || now == m) {
			maxx = max(maxx, sum);
			return ;
		}
		dfs(p + 1, now, sum);
		if(now + w[p] <= m) dfs(p + 1, now + w[p], sum + a[p]);
	}
	inline void solve() {
		vector<PII> g;
		ll ans = 0, now, rt;
		for(int i = 0; i < (1 << n); ++i) {
			g.clear();
			for(int j = 0; j < n; ++j) {
				if(i & (1 << j)) {
					w[j + 1] = 2;
					g.push_back({2, a[j + 1]});
				} else g.push_back({1, a[j + 1]}), w[j + 1] = 1;
			}
			sort(all(g), [](PII x, PII y) {return (x.second * y.first == y.second * x.first) ?x.second > y.second : x.second * y.first > y.second * x.first;});
			now = 0, rt = m;
			for(auto v : g) 
				if(rt >= v.first) 
					rt -= v.first, now += v.second;
			maxx = 0, dfs(1, 0, 0);
			if(now == maxx) ++ans;
		}
		cout << ans << "\n";
	}
} f1;
struct Special_A {
	bool check = 1;
	ll qpow(int a, int b) {
		ll ret = 1;
		while(b) {
			if(b & 1) {
				ret = ret * a % mod;
			}
			a = a * a % mod;
			b >>= 1;
		}
		return ret;
	}
	inline void solve() {
		ll fctn = 1, fctm = 1, fctnm = 1;
		for(int i = 1; i <= n; ++i) fctn = fctn * i % mod;
		if(m <= n) {
			for(int i = 1; i <= m; ++i) fctm = fctm * i % mod;
			fctm = qpow(fctm, mod - 2);
			for(int i = 1; i <= n - m; ++i) fctnm = fctnm * i % mod;
			fctnm = qpow(fctnm, mod - 2);
			fctn = fctn * fctm % mod * fctnm % mod;
			fctn = fctn * qpow(2, n - m) % mod;
			cout << fctn << "\n";
			return ;
		}
		for(int i = 1; i <= m - n; ++i) fctm = fctm * i % mod;
		fctm = qpow(fctm, mod - 2);
		for(int i = 1; i <= n + n - m; ++i) fctnm = fctnm * i % mod;
		fctnm = qpow(fctnm, mod - 2);
		fctn = fctn * fctm % mod * fctnm % mod;
		cout << fctn << "\n";
		return ;
	}
} f2;
inline void solve() {
	cin >> n >> m;
	for(int i = 1; i <= n; ++i) {
		cin >> a[i];
		if(i > 1) f2.check &= (a[i] == a[i - 1]);
	}
	if(f2.check) {
		f2.solve();
		return ;
	}
	if(f1.check()) {
		f1.solve();
		return ;
	}cout << "114514\n";
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
} 
