#include <bits/stdc++.h>
using namespace std;
const int maxn = 5e3 + 7, mod = 998244353;
long long a[47], w[47], dp[47][2 * 47], pos[47];
long long qpm(long long a, long long b) {
	a %= mod;
	long long ans = 1;
	while(b){
		if(b & 1) ans = ans * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}
bool cmp(const int &x, const int &y) {
	long long xjb1 = 1LL * a[x] * w[y], xjb2 = 1.0 * a[y] * w[x];
	if(xjb1 != xjb2) return xjb1 > xjb2;
	if(a[x] != a[y]) return a[x] > a[y];
	return x < y;
}
long long my_cho(int n, int m) {
	memset(dp, 0, sizeof(dp));
	long long ans = 0;
	for(int i = 1; i <= n; i++){
		for(int j = 0; j <= m; j++){
			dp[i][j] = dp[i - 1][j];
			if(j >= w[i]) {
				dp[i][j] = max(dp[i][j], dp[i - 1][j - w[i]] + a[i]);
			}
			ans = max(ans, dp[i][j]);
		}
	}
	return dp[n][m];
}
long long R_cho(int n, int m){
	sort(pos + 1, pos + 1 + n, cmp);
	long long res = 0;
	for(int i = 1; i <= n; i++){
		int j = pos[i];
		if(m >= w[j]) res += a[j], m -= w[j];
	}
	return res;
}
void solve(int n, int m){
	int cnt = 0;
	for(int i = 1; i <= n; i++) pos[i] = i;
	for(int S = 0; S < (1 << n); S++){
		for(int k = 0; k < n; k++){
			if(S & (1 << k)) w[k + 1] = 1;
			else w[k + 1] = 2;
		}
		if(R_cho(n, m) == my_cho(n, m)) {
			cnt++;
		}
	}
	cout << cnt << endl;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	int id = 0;
	while(t--){
		int n, m;
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i];
		if(c == 18 || m == 2 * n - 1) cout << qpm(2, n) << endl;
		else if(m == 2 * n - 2) {
			sort(a + 1, a + 1 + n);
			if(a[1] * 2 > a[2]) cout << (qpm(2, n) - 1) % mod << endl;
			else cout << qpm(2, n) << endl;
		}
		else solve(n, m);
	}
	return 0;
} 
