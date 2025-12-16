#include <bits/stdc++.h>
using namespace std;
#define int long long 
const int N = 5e3 + 5;
const int mod = 998244353;
int c[N][N];
namespace subB{
	int a[N], n, m;
	map<int, int> mp;
	int qpow(int a, int b){
		int res = 1;
		for(; b; b >>= 1, a = (a * a) % mod){
			if(b & 1) res = (res * a) % mod;
		}
		return res;
	}
	void solve(){
		cin >> n >> m;
		mp.clear();
		for(int i = 1; i <= n; ++i) cin >> a[i], mp[a[i]]++;
		int ans = qpow(2, n), num = 0;
		sort(a + 1, a + 1 + n, greater<int>());
		n = unique(a + 1, a + 1 + n) - a - 1;
		for(int j = 1; j <= n; ++j){
			int cnt = mp[a[j]];
			for(int i = 1; i <= min(num + cnt, m - 1); ++i){ // choose i
				if(i % 2 == m % 2) continue;
				for(int k = 1; k <= min(cnt, i); ++k){ // cnt choose k(k > 1)
					int t = i - k; // > a_j choose t into 1
					if(num - t > (m - i) / 2){ // not valid
						ans = (ans + mod - c[cnt][k] * c[num][t] % mod) % mod;
					}
				}
			}
			num = (num + cnt) % mod;
		}
		cout << ans << '\n';
	}
}
namespace subA{
	int n, m, a[N], s, dp[N];
	struct node{
		int a, w;
		bool operator < (const node &b) const{
			return (a * b.w == b.a * w ? a > b.a : a * b.w > b.a * w);
		}
	}f[N];
	int work(){
		int res = 0; 
		int p = m;
		sort(f + 1, f + 1 + n);
		for(int i = 1; i <= n; ++i){
			if(f[i].w <= p){
				p -= f[i].w;
				res += f[i].a;
			}
		}
		return res;
	}
	int get(){
		memset(dp, 0, sizeof(dp));
		for(int i = 1; i <= n; ++i){
			for(int j = m; j >= 0; --j){
				if(f[i].w <= j){
					dp[j] = max(dp[j], dp[j - f[i].w] + f[i].a);
				}
			}
		}
		return dp[m];
	}
	void solve(){
		cin >> n >> m;
		for(int i = 1; i <= n; ++i) cin >> a[i];
		int ans = 0;
		for(s = 0; s < (1 << n); ++s){
			for(int i = 1; i <= n; ++i){
				f[i] = {a[i], 1 + bool(s & (1 << i - 1))};
			}
			if(get() == work()) ans++;
		}
		cout << ans << '\n';
	}
}
signed main(){
	cin.tie(nullptr)->sync_with_stdio(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	for(int i = 0; i <= 5e3; ++i){
		c[i][0] = 1;
		for(int j = 1; j <= i; ++j){
			c[i][j] = (c[i - 1][j - 1] + c[i - 1][j]) % mod;
		}
	}
	int c, T; cin >> c >> T;
	while(T--){
		if(c <= 5) subA::solve();
		else subB::solve();
	}
	return 0;
}

