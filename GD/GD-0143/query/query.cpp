#include <bits/stdc++.h>
using namespace std;
using uint = unsigned int; using ll = long long; using ull = unsigned long long;
using ld = long double; using pii = pair<int, int>; using pll = pair<ll, ll>;
template<typename T1, typename T2> bool chkmin(T1 &a, const T2 &b) { return (b < a) ? (a = b, true) : false; }
template<typename T1, typename T2> bool chkmax(T1 &a, const T2 &b) { return (b > a) ? (a = b, true) : false; }
void fileIO(const string &x) { freopen((x + ".in").c_str(), "r", stdin); freopen((x + ".out").c_str(), "w", stdout); }
const int int_Inf = 1e9; const ll Inf = 1e18;
int test_case = 1, test_num = 1;

const ll N = 5e4 + 5, Q = 1024 + 5;

bool bg;

ll n, q, a[N], L[Q], R[Q];

namespace subA {
	static const ll LOGN = 16;
	bool check() {
		for(int i = 1; i <= q; i++) if(L[i] != R[i]) return false;
		return true;
	}
	ll s[N], st[N][LOGN], val[N];
	ll query(ll l, ll r) {
		if(l > r) return 0;
		chkmax(l, 1); chkmin(r, n);
		ll k = __lg(r - l + 1);
		return max(st[l][k], st[r - (1 << k) + 1][k]);
	}
	void solve() {
		// cout << query(2, 4) << "\n";
		for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
		
		for(int q_id = 1; q_id <= q; q_id++) {
			ll len = L[q_id];
			for(int l = 1, r = len; r <= n; l++, r++) {
				val[l] = s[r] - s[l - 1];
			}
			for(int i = 1; i <= n - len + 1; i++) st[i][0] = val[i];
			for(int i = n - len + 2; i <= n; i++) st[i][0] = -Inf;
			
			for(int k = 1; k < LOGN; k++) {
				for(int i = 1; i + (1 << k) - 1 <= n; i++) st[i][k] = max(st[i][k - 1], st[i + (1 << (k - 1))][k - 1]);
			}
			
			ull res = 0;
			for(int i = 1; i <= n; i++) {
				ull k_i = query(i - len + 1, i);
				res ^= ull(i) * k_i;
			}
			cout << res << "\n";
		}
	}
}
namespace subB {
	static const ll LOGN = 16;
	bool check() {
		for(int i = 1; i <= q; i++) if(R[i] > 32) return false;
		return true;
	}
	static const ll SZ = 32 + 5;
	ll s[N], st[N][LOGN], val[N], ans[N][SZ][6];
	ll query(ll l, ll r) {
		if(l > r) return 0;
		chkmax(l, 1); chkmin(r, n);
		ll k = __lg(r - l + 1);
		return max(st[l][k], st[r - (1 << k) + 1][k]);
	}
	void solve() {
		// cout << query(2, 4) << "\n";
		for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
		
		for(int len = 1; len <= min<ll>(32, n); len++) {
			for(int l = 1, r = len; r <= n; l++, r++) {
				val[l] = s[r] - s[l - 1];
			}
			for(int i = 1; i <= n - len + 1; i++) st[i][0] = val[i];
			for(int i = n - len + 2; i <= n; i++) st[i][0] = -Inf;
			
			for(int k = 1; k < LOGN; k++) {
				for(int i = 1; i + (1 << k) - 1 <= n; i++) st[i][k] = max(st[i][k - 1], st[i + (1 << (k - 1))][k - 1]);
			}
			
			for(int i = 1; i <= n; i++) {
				ull k_i = query(i - len + 1, i);
				ans[i][len][0] = k_i;
			}
		}
		for(int i = 1; i <= n; i++) {
			for(int k = 1; k <= 5; k++) {
				for(int len = 1; len + (1 << k) - 1 <= 32; len++) {	
					ans[i][len][k] = max(ans[i][len][k - 1], ans[i][len + (1 << (k - 1))][k - 1]);
				}
			}
		}
		for(int q_id = 1; q_id <= q; q_id++) {
			ll l = L[q_id], r = R[q_id], k = __lg(r - l + 1);
			ull res = 0;
			for(int i = 1; i <= n; i++) {
				ll k = __lg(r - l + 1);
				ull k_i = max(ans[i][l][k], ans[i][r - (1 << k) + 1][k]);
				res ^= ull(i) * k_i;
			}
			cout << res << "\n";
		}
	}
}
namespace sub1 {
	static const ll LOGN = 18;
	bool check() {
		return q == 1;
	}
	ll s[N], st[N][LOGN], val[N], ans[N];
	ll query(ll l, ll r) {
		if(l > r) return -Inf;
		chkmax(l, 1); chkmin(r, n);
		ll k = __lg(r - l + 1);
		return max(st[l][k], st[r - (1 << k) + 1][k]);
	}
	void solve() {
		for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i], ans[i] = -Inf;
		
		ll ql = L[1], qr = R[1];
		
		for(int len = ql; len <= qr; len++) {
			for(int l = 1, r = len; r <= n; l++, r++) {
				val[l] = s[r] - s[l - 1];
			}
			for(int i = 1; i <= n - len + 1; i++) st[i][0] = val[i];
			for(int i = n - len + 2; i <= n; i++) st[i][0] = -Inf;
			
			for(int k = 1; k < LOGN; k++) {
				for(int i = 1; i + (1 << k) - 1 <= n; i++) st[i][k] = max(st[i][k - 1], st[i + (1 << (k - 1))][k - 1]);
			}
			
			for(int i = 1; i <= n; i++) {
				ull k_i = query(i - len + 1, i);
				chkmax(ans[i], k_i);
			}
		}
		
		ull res = 0;
		for(int i = 1; i <= n; i++) {
			if(ans[i] == -Inf) ans[i] = 0;
			res ^= ull(i) * ull(ans[i]);
		}
		
		cout << res << "\n";
	}
}

bool ed;


void solution() {
	cin >> n;
	for(int i = 1; i <= n; i++) cin >> a[i];
	cin >> q;
	for(int i = 1; i <= q; i++) cin >> L[i] >> R[i];
	
	if(subA::check()) subA::solve();
	else if(subB::check()) subB::solve();
	else if(sub1::check()) sub1::solve();
	
	// ld mem = abs(&ed - &bg);
	// cerr << mem / 1024 / 1024 << " MB\n";
}
void sol_clear() {}

int main() {
	ios::sync_with_stdio(false); cin.tie(nullptr);
	fileIO("query");
	// cin >> test_num;
	for(test_case = 1; test_case <= test_num; test_case++) solution(), sol_clear();
	return 0;
}