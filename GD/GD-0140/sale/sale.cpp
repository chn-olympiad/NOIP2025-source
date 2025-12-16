#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
#define fi first
#define se second
#define mkp make_pair
#define pb emplace_back

const int N = 8005, M = 10005, mod = 998244353;


int subid;

int n, m;
ll a[N];
int w[N];

namespace Baoli {
	bool debug = false;
	
	int ans = 0;
	bool chk() {
		vector<ll> v[3];
		for (int i = 1; i <= n; i++)
			v[w[i]].pb(a[i]);
		ll best_ans = 0;
		ll tmpm = m;
		
		debug = 0;
		while (tmpm && (!v[1].empty() || !v[2].empty())) {
			if (v[1].empty()) {
				if (tmpm <= 1)
					break;
				best_ans += v[2].back();
				tmpm -= 2;
				if (debug)
					puts("!2");
				v[2].pop_back();
				continue;
			}
			if (v[2].empty()) {
				best_ans += v[1].back();
				tmpm--;
				if (debug)
					puts("!1");
				v[1].pop_back();
				continue;
			}
			ll mx1 = v[1].back(), smx1 = (v[1].size() >= 2 ? v[1][v[1].size() - 2] : 0);
			ll mx2 = v[2].back();
			
			if (tmpm <= 1 || mx2 < mx1 + smx1) {
				best_ans += v[1].back();
				v[1].pop_back();
				tmpm--;
				if (debug)
					puts("!1");
			}
			else {
				best_ans += v[2].back();
				v[2].pop_back();
				tmpm -= 2;
				if (debug)
					puts("!2");
			}
		}
		debug = 0;
		
		ll greedy_ans = 0;
		tmpm = m;
		
		vector<ll>().swap(v[1]);
		vector<ll>().swap(v[2]);
		for (int i = 1; i <= n; i++)
			v[w[i]].pb(a[i]);
		
		while (tmpm && (!v[1].empty() || !v[2].empty())) {
			if (v[1].empty()) {
				if (tmpm <= 1)
					break;
				greedy_ans += v[2].back();
				tmpm -= 2;
				if (debug)
					puts("!2");
				v[2].pop_back();
				continue;
			}
			if (v[2].empty()) {
				greedy_ans += v[1].back();
				tmpm--;
				if (debug)
					puts("!1");
				v[1].pop_back();
				continue;
			}
			ll mx1 = v[1].back(), smx1 = (v[1].size() >= 2 ? v[1][v[1].size() - 2] : 0);
			ll mx2 = v[2].back();
			
			if (tmpm <= 1 || mx2 < mx1 + mx1) {
				greedy_ans += v[1].back();
				v[1].pop_back();
				tmpm--;
				if (debug)
					puts("!1");
			}
			else {
				greedy_ans += v[2].back();
				v[2].pop_back();
				tmpm -= 2;
				if (debug)
					puts("!2");
			}
		}
		
//		if (best_ans != greedy_ans)
//			printf("%lld %lld\n", best_ans, greedy_ans);
		return best_ans == greedy_ans;
	}
	void dfs(int x) {
		if (x == n + 1) {
			
			if (chk()) {
				(ans += 1) %= mod;
//				for (int i = 1; i <= n; i++)
//					cout << w[i];
//				cout << '\n';
			}
			else {
//				for (int i = 1; i <= n; i++)
//					cout << w[i];
//				cout << '\n';
			}
			return ;
		}
		w[x] = 1;
		dfs(x + 1);
		w[x] = 2;
		dfs(x + 1);
	}
	void slv() {
		ans = 0;
		dfs(1);
		cout << ans << '\n';
	}
}

ll fpow(ll a, ll b = mod - 2, ll p = mod) {
	ll mul = 1;
	while (b) {
		if (b & 1)
			mul = mul * a % p;
		a = a * a % p;
		b >>= 1;
	}
	return mul;
}
ll fac[N], ifac[N];
inline ll C(int n, int m) {
	if (n < 0 || m < 0 || m > n)
		return 0;
	return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}

namespace SLV1 {
	void slv() {
		ll ans = 0;
		for (int i = m; i <= n; i++) //cnt1>=m
			(ans += C(n, i)) %= mod;
		
		//cnt1<m
		(ans += 1) %= mod; //È«2 
		for (int c1 = 1; c1 < m; c1++) {
			if ((m - (c1 - 1)) % 2 == 1) {
				(ans += C(n, c1)) %= mod;
				continue;
			}
			int rk = ((m - (c1 - 1)) / 2);
			for (int i = 1; i <= n; i++) { //Ã¶¾Ù1min 
				if (rk > n - i - (c1 - 1)) {
					(ans += C(n - i, c1 - 1)) %= mod;
//					cout << c1 << ":" << i << '\n';
				}
			}
		}
		cout << ans << '\n';
	}
}

void slv() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	sort(a + 1, a + n + 1);
	if (n <= 15) {
		Baoli::slv();
		return ;
	}
	if (a[1] == a[n]) {
		cout << fpow(2, n) << '\n';
		return ;
	}
	if (a[1] > 500000001) {
		SLV1::slv();
		return ;
	}
}

int main() {
//	freopen("sale5.in", "r", stdin);
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	fac[0] = 1;
	for (int i = 1; i <= 8000; i++)
		fac[i] = fac[i - 1] * i % mod;
	ifac[8000] = fpow(fac[8000]);
	for (int i = 7999; i >= 0; i--)
		ifac[i] = ifac[i + 1] * (i + 1) % mod;
	
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int T = 1;
	cin >> subid >> T;
	T = 1;
	while (T--)
		slv();
	return 0;
}
/*
0 2
15 5
839346536 588622927 541871197 680100892 791301214 944895286 717829261 911555061   525762548 541962566  944895286 717829261 911555061   525762548 541962566 
10 5
839346536 588622927 541871197 680100892 791301214 944895286 717829261 911555061   525762548 541962566 
*/
