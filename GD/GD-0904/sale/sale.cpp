#include <bits/stdc++.h>
using namespace std;
const int N = 10000;
const int MOD = 998244353;
const int INF = 1E9;

int fast_pow(int n, int a = 2) {
	int ans = 1;
	for(; n; a = 1LL * a * a % MOD, n >>= 1) 
		if(n & 1) ans = 1LL * ans * a % MOD;
	return ans;
}

int n, m, a[N];

bool all_large() {
	for(int i = 1; i <= n; i ++) if(a[i] <= INF / 2) return false;
	return true;
}

void case1() {
	int N = 1 << n, ans = 0;
	int _m = m;
	for(int i = 0; i < N; i ++) {
		long long tot = 0, maxtot = 0;
		
		vector<array<int, 3>> tmp = {};
		for(int j = 1; j <= n; j ++) {
			if(i & (1 << (j-1))) 
				tmp.push_back({a[j]/2, a[j], 2});
			else
				tmp.push_back({a[j], a[j], 1});
		}
		sort(tmp.begin(), tmp.end());
		for(int x = tmp.size()-1; x >= 0; x --) {
			if(m >= tmp[x][2]) m -= tmp[x][2], tot += tmp[x][1];
		}
		m = _m;
		
		vector<int> w1 = {}, w2 = {};
		for(int j = 1; j <= n; j ++) {
			if(i & (1 << (j-1))) 
				w2.push_back(a[j]);
			else
				w1.push_back(a[j]);
		}
		if(m & 1) {
			if(!w1.empty()){
				maxtot = w1.back();
				w1.pop_back();
			}
			m--;
		}
		while(!w1.empty()) {
			int ttmp = w1.back(); w1.pop_back();
			if(!w1.empty())
				ttmp += w1.back(), w1.pop_back();
			w2.push_back(ttmp);
		}
		sort(w2.begin(), w2.end());
		for(int i = 0; i < m/2; i ++) {
			if(w2.empty()) break;
			maxtot += w2.back();
			w2.pop_back();
		}
		m = _m;
		
		ans += (tot == maxtot);
	}
	cout << ans << '\n';
}

void case2() {
	int m = 0, ans = fast_pow(n);
	while(a[m+1] <= a[n]/2) m++;
	int j = m+1;
	for(int i = m+1; i < n; i ++) {
		while(j > 1 && a[i] + a[j-1] >= a[n]) j--;
		ans = (ans - fast_pow(j-1)) % MOD;
	}
	ans = (ans + MOD) % MOD;
	cout << ans << '\n';
}

int inv[N], fac[N], invfac[N];

void init() {
	inv[1] = fac[1] = invfac[1];
	for(int i = 2; i < N; i ++) {
		inv[i] = 1LL * (MOD - MOD/i) * inv[MOD%i] % MOD;
		fac[i] = 1LL * i * fac[i] % MOD;
		invfac[i] = 1LL * inv[i] * invfac[i] % MOD;
	}
}

int binom(int n, int m) {
	if(n < m || m < 0) return 0;
	return 1LL * fac[n] * invfac[m] % MOD * invfac[n-m] % MOD;
}

void case3() {
	init();
	a[n+1] = INF+1;
	int ans = fast_pow(n);
	for(int t = min(m-1, 2*n-m-1), s, r; t >= 1; t -= 2) {
		s = (m-t+1) / 2; r = n-t;
		int i1=1;
		for(int i = 1; i <= r+1; i ++) {
			while(a[i1]<=a[i])i1++;
			for(int k=i1+1;k<=n;k++) {
				ans = (ans - 1LL * binom(n-k, s-1) * binom(k-i-1, r-s-(i-1))) % MOD;
			}
		}
	}
	cout << (ans + MOD) % MOD;
}

void case4() {
	int ans = fast_pow(n);
	for(int i = 2; i <= n; i ++) if(a[i]/2<a[1]) ans --;
	cout << (ans+MOD) %MOD;
}

void case5() {
	cout << fast_pow(n) << '\n';
}

void solve() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) cin >> a[i];
	sort(a+1, a+n+1);
	if(n <= 10) case1();
	else if(m == 2) case2();
//	else if(all_large()) case3();
	else if(m == 2*n-2) case4();
	else case5();
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
