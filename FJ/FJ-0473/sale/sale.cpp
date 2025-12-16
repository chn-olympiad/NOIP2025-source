#include <bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in", "r", stdin);freopen(x".out", "w", stdout);
const int mod = 998244353;
int id, T, n, m;
long long a[5001], ans;
//long long fact[5001], dp[301][601];
long long qpow(long long a, long long b){
	long long res = 1;
	while (b){
		if (b & 1){
			res *= a;
			res %= mod;
		}
		a *= a;
		a %= mod;
		b >>= 1;
	}
	return res;
}
//void init(){
//	fact[0] = 1;
//	for (long long i = 1; i <= 5000; i++){
//		fact[i] = fact[i - 1] * i % mod;
//	}
//	return;
//}
//long long C(long long n, long long m){
//	return fact[n] * qpow(fact[m], mod - 2) % mod * qpow(fact[n - m], mod - 2) % mod;
//}
//int w[5001], b[5001];
//void dfs(int x, int tot){
//	if (x == n + 1){
//		return;
//	}
//	w[x] = 1;
//	dfs(x + 1);
//	w[x] = 2;
//	dfs(x + 1);
//	return;
//}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	FILE("sale")
	cin >> id >> T;
	while (T--){
		cin >> n >> m;
//		ans = 0;
		for (int i = 1; i <= n; i++){
			cin >> a[i];
		}
		cout << qpow(2, n) << "\n";
//		dfs(1);
//		cout << ans << "\n";
//		ans = 0;
//		for (int i = 1; i <= n; i++){
//			for (int j = 1; j <= n; j++){
//				if (i == j || (a[i] << 1) <= a[j] || a[i] >= a[j]){
//					continue;
//				}
//				memset(dp, 0, sizeof dp);
//				dp[0][0] = 1;
//				for (int k = 1; k <= n; k++){
//					if (i == k || j == k){
//						for (int l = 0; l <= m - 2; l++){
//							dp[k][l] = dp[k - 1][l];
//						}
//						continue;
//					}
//					for (long long w = 1; w <= 2; w++){
//						if (a[k] > a[i] * w || (a[k] == a[i] * w && (w == 2 || k < i))){
//							for (int l = w; l <= m - 2; l++){
//								dp[k][l] += dp[k - 1][l - w];
//								dp[k][l] %= mod;
//							}
//						} else if (a[j] * w > (a[k] << 1) || (a[j] * w == (a[k] << 1) && (w == 1 || j < k))){
//							if (w == 1 && a[i] + a[k] >= a[j]){
//								continue;
//							}
//							for (int l = 0; l <= m - 2; l++){
//								dp[k][l] += dp[k - 1][l];
//								dp[k][l] %= mod;
//							}
//						}
//					}
//				}
//				ans += dp[n][m - 2];
//				ans %= mod;
//			}
//		}
//		cout << qpow(2, n) - ans << "\n";
	}
	return 0;
}

