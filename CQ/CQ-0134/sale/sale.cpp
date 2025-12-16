#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int mian(); int main() { return mian(); }

#define ll long long
const int N = 5050;
const int mod = 998244353;

int Case, n, m, a[N], _;

const int NN = N << 1;
ll fpow(ll x, int y) { ll ans = 1; while(y) { if(y & 1) ans = ans * x % mod;; x = x * x % mod; y >>= 1; } return ans; }
int Inv(const int x) { return fpow(x, mod - 2); }
int fac[NN], inv_fac[NN];
void init_fac() {
	fac[0] = 1; for(int i = 1; i < NN; ++i) fac[i] = (ll)fac[i - 1] * i % mod;
	inv_fac[NN - 1] = Inv(fac[NN - 1]);
	for(int i = NN - 2; i >= 0; --i) inv_fac[i] = (ll)inv_fac[i + 1] * (i + 1) % mod;
}
ll C(const int x, const int y) { return (x < y or x < 0 or y < 0) ? 0 : (ll)fac[x] * inv_fac[y] % mod * inv_fac[x - y] % mod; }
int pw[NN];
void init_pw() {
	pw[0] = 1;
	for(int i = 1; i < NN; ++i) pw[i] = 2ll * pw[i - 1] % mod;
}

int sub[N];

int id[N], w[N];
ll dp[N];
bool vis[N];
void force() {
	int ans = 0;
	for(int i = 1; i <= n; ++i) id[i] = i;
	for(int S = 0; S < (1 << n); ++S) {
		for(int i = 1; i <= n; ++i) if(S & (1 << (i - 1))) w[i] = 1; else w[i] = 2;
		for(int i = 1; i <= n; ++i) id[i] = i;
		sort(id + 1, id + 1 + n, [](const int A, const int B) {
			if(a[A] * w[B] == a[B] * w[A]) return ( a[A] == a[B] ? A < B : a[A] > a[B] );
			return a[A] * w[B] > a[B] * w[A];
		});
		ll ant = 0, nowm2 = 0, mic1 = 0;
		// vector<int> vpp;
		for(int i = 1; i <= n; ++i) {
			vis[id[i]] = false;
			if(nowm2 + w[id[i]] <= m) {
				nowm2 += w[id[i]], ant += a[id[i]], vis[id[i]] = true;
				// if(w[id[i]] == 1) vpp.push_back(a[id[i]]);
			}
		}
		// bool xf = false;
		// int x = (int)vpp.size() ? vpp.back() : 0;
		// int y = (int)vpp.size() > 1 ? vpp[vpp.size() - 2] : 0;
		// for(int i = 1; i <= n; ++i) if(!vis[i]) {
		// 	if(w[i] == 1) continue;
		// 	if(a[i] > x + y) xf = true;
		// }
		// if(!x) xf = false;
		// // if(vpp.size() >= m) m = 0;
		// if(!xf) ans++;
		ll sum = 0;
		for(int i = 1; i <= m; ++i) dp[i] = 0;
		for(int j = 1; j <= n; ++j)
		for(int i = m; i >= w[j]; --i) {
			dp[i] = max(dp[i], dp[i - w[j]] + a[j]);
		}
		for(int j = 1; j <= m; ++j) sum = max(sum, dp[j]);
		if(sum == ant) ans++;
		// cout<<sum<<" "<<ant<<"   "; 
		// for(int i = 1; i <= n; ++i) cout<<w[i]<<"  ";; puts("");
	}
	cout<<ans<<endl;
}

void solve2() {
	int ans = pw[n - 1];
	for(int i = 2; i <= n; ++i) {
		if(a[i] + a[i] > a[1]) {
			for(int j = i + 1; j <= n; ++j) {
				if(a[i] + a[j] < a[1]) break;
				ans = (ans + pw[n - j]) % mod;
			}
		} else {
			for(int j = n; j > i; --j) {
				if(a[i] + a[j] > a[1]) break;
				ans = (ans + pw[n - j]) % mod;
			}
		}
	}
	printf("%d\n", ans);
}
void solve3() {
	int ans = pw[n];
	printf("%d\n", ans);
}
void solve() {
	_ = scanf("%d%d", &n, &m);
	bool xf1 = true, xf2 = true;
	for(int i = 1; i <= n; ++i) {
		_ = scanf("%d", &a[i]);
		xf1 &= (a[i] == a[1]);
		xf2 &= (a[i] >= 5e8);
	}
	sort(a + 1, a + 1 + n, [](const int A, const int B) { return A > B; });
	for(int i = 1; i <= n; ++i) {
		sub[i] = max(sub[i - 1], i);
		while(a[sub[i]] * 2 > a[i]) sub[i]++;
		// cout<<a[i]<<" "<<sub[i]<<endl;
	}
	
	int ans = 1;//all 1

	if(n <= 10) return force(), void();
	if(m == 2) return solve2(), void();
	if(m >= n + n - 2) return solve3(), void();
	if(xf1) return solve3(), void();
	// return ;

	for(int i = 1; i <= n; ++i) {// i the last 2
		for(int m1 = max(0, m - (i - 1) * 2); m1 <= m - (i - 1); ++m1) {// only m1 for before
			int dlt = m - m1, val = C(i - 1, dlt - i + 1);
			int cnt = sub[i] - i - 1, sum = C(cnt, m1);
			for(int j = i + 1; j < sub[i]; ++j) {
				int vak = 0;
				for(int tp = sub[i]; tp <= n; ++tp) {
					if(a[j] + a[tp] >= a[i]) vak++;
				}
				sum = (sum + (ll)vak * C(j - i - 1, m1 - 1) % mod) % mod;
			}
			// val = (ll)val * C(cnt, m1) % mod;
			if(m1 == 1) sum++;
			val = (ll)val * sum % mod;
			// if(i == 5) cout<<i<<" "<<m1<<" "<<val<<endl;
			ans = ans + val;
			if(ans >= mod) ans -= mod;
		}
	}
	for(int i = 1; i <= n; ++i) {
		for(int m1 = max(0, m - i - i); m1 <= m - (i + 1); ++m1) {
			int dlt = m - m1 - 2, val = C(i - 1, dlt - i + 1);
			int cnt = sub[i] - i - 1;
			if(m1 + cnt <= m) {
				ans = (ans + val) % mod;
			}
		}
	}
	printf("%d\n", ans);
}
int mian() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init_fac();
	init_pw();
	int T; _ = scanf("%d%d", &Case, &T);
	while(T--) solve();
	return 0;
}/*
0 1
5 8
8 7 6 4 4

220765287 220765287 385102324 274559302 441530574

0 1
5 5
8 7 6 4 4

0 1
3 2
1 3 5
*/