#include <bits/stdc++.h>
using namespace std;
using uint = unsigned int; using ll = long long; using ull = unsigned long long;
using ld = long double; using pii = pair<int, int>; using pll = pair<ll, ll>;
template<typename T1, typename T2> bool chkmin(T1 &a, const T2 &b) { return (b < a) ? (a = b, true) : false; }
template<typename T1, typename T2> bool chkmax(T1 &a, const T2 &b) { return (b > a) ? (a = b, true) : false; }
void fileIO(const string &x) { freopen((x + ".in").c_str(), "r", stdin); freopen((x + ".out").c_str(), "w", stdout); }
const int int_Inf = 1e9; const ll Inf = 1e18;
int test_case = 1, test_num = 1;

const ll N = 5000 + 5, Mod = 998244353;

ll test_id, n, m, a[N];

ll expow(ll x, ll y) {
	ll res = 1, base = x % Mod;
	while(y > 0) {
		if(y & 1) res = res * base % Mod;
		base = base * base % Mod;
		y /= 2;
	}
	return res;
}

namespace brute {
	bool check() {
		return n <= 10;
	}
	ll w[N], ans;
	pll b[N];
	bitset<15> vis;
	void dfs(ll stp) {
		if(stp == n + 1) {
			vis.reset();
			for(int i = 1; i <= n; i++) b[i] = { w[i], a[i] };
			sort(b + 1, b + n + 1, [](const pll p1, const pll p2) {
				if(p1.second * p2.first != p2.second * p1.first)
					return p1.second * p2.first > p2.second * p1.first;
				else return p1.second > p2.second;
			});
			pll lst = { -1, -1 }, lst2 = { -1, -1 }; ll rest = m;
			for(int i = 1; i <= n; i++) {
				auto [w_i, v] = b[i];
				// cout << "(" << w_i << " " << v << ")" << " \n"[i == n];
				if(w_i <= rest) {
					rest -= w_i, vis[i] = true;
					if(w_i == 1) lst2 = lst, lst = b[i];
				}
			}
			// cout << rest << "\n";
			// if(rest == 0) return;
			if(lst2.second == -1) {
				if(rest == 1) lst2.second = 0;
				else return;
			}
			for(int i = 1; i <= n; i++) {
				auto [w_i, v] = b[i];
				if(!vis[i] && w_i == 2) {
					if(v > lst.second + lst2.second) ans++/*, cout << "!\n"*/;
					break;
				}
			}
			return;
		}
		for(int c = 1; c <= 2; c++) w[stp] = c, dfs(stp + 1);
	}
	void solve() {
		ans = 0;
		dfs(1);
		ans = (expow(2, n) - ans + Mod) % Mod;
		cout << ans << "\n";
	}
}
namespace subA {
	bool check() {
		for(int i = 1; i <= n; i++) if(a[i] != a[1]) return false;
		return true;
	}
	void solve() {
		cout << expow(2, n) << "\n";
	}
}
namespace subB {
	
}

void solution() {
	cin >> n >> m;
	for(int i = 1; i <= n; i++) cin >> a[i];
	
	if(subA::check()) subA::solve();
	else if(brute::check()) brute::solve();
}
void sol_clear() {}

int main() {
	ios::sync_with_stdio(false); cin.tie(nullptr);
	fileIO("sale");
	cin >> test_id >> test_num;
	for(test_case = 1; test_case <= test_num; test_case++) solution(), sol_clear();
	return 0;
}