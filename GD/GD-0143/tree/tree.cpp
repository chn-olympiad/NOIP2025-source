#include <bits/stdc++.h>
using namespace std;
using uint = unsigned int; using ll = long long; using ull = unsigned long long;
using ld = long double; using pii = pair<int, int>; using pll = pair<ll, ll>;
template<typename T1, typename T2> bool chkmin(T1 &a, const T2 &b) { return (b < a) ? (a = b, true) : false; }
template<typename T1, typename T2> bool chkmax(T1 &a, const T2 &b) { return (b > a) ? (a = b, true) : false; }
void fileIO(const string &x) { freopen((x + ".in").c_str(), "r", stdin); freopen((x + ".out").c_str(), "w", stdout); }
const int int_Inf = 1e9; const ll Inf = 1e18;
int test_case = 1, test_num = 1;

const ll N = 5000 + 5;

ll n, m, p[N];

namespace brute {
	bool check() {
		return n <= 7;
	}
	ll a[N], ans;
	
	vector<ll> num[N];
	bitset<10> vis;
	ll calc() {
		vis.reset();
		for(int i = 1; i <= n; i++) num[i] = { a[i] };
		ll res = 0;
		for(int i = n; i >= 1; i--) {
			for(auto x : num[i]) vis[x] = true;
			ll mex = 0;
			while(vis[mex]) mex++;
			res += mex;
			for(auto x : num[i]) vis[x] = false;
			num[p[i]].insert(num[p[i]].end(), num[i].begin(), num[i].end());
		}
		// for(int i = 1; i <= n; i++) cout << a[i] << " \n"[i == n];
		// cout << res << "\n";
		return res;
	}
	void dfs(ll stp) {
		if(stp == n + 1) {
			chkmax(ans, calc());
			return;
		}
		for(int i = 0; i <= n; i++) {
			a[stp] = i, dfs(stp + 1);
		}
	}
	void solve() {
		ans = 0;
		dfs(1);
		cout << ans << "\n";
	}
}

void solution() {
	cin >> n >> m;
	for(int i = 2; i <= n; i++) cin >> p[i];
	
	if(brute::check()) brute::solve();
}
void sol_clear() {}

int main() {
	ios::sync_with_stdio(false); cin.tie(nullptr);
	fileIO("tree");
	cin >> test_num;
	for(test_case = 1; test_case <= test_num; test_case++) solution(), sol_clear();
	return 0;
}