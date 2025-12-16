#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353, _ = 50010;
int n, m, c, t, w[_];
long long a[_], ans, dp[22][22];
struct hhh{
	double v;
	int n, y;
}d[_];
inline bool bbb(hhh x, hhh y){
	if(x. v != y. v){
		return x. v > y. v;
	}
	if(x. y != y. y){
		return x. y > y. y;
	}
	return x. n < y. n;
}
inline long long ksm(long long a, long long b){
	long long as = 1;
	while(b){
		if(b & 1){
			as = (as * a) % mod;
		}
		b >>= 1;
		a = (a * a) % mod;
	}
	return as;
}
inline bool check(){
	for(int i = 1; i <= n; i ++){
		d[i]. v = 1.0 * a[i] / w[i];
		d[i]. n = i, d[i]. y = a[i];
	}
	memset(dp[0], 0, sizeof(dp[0]));
	long long zong = 0, cun = m;
	for(int i = 1; i <= n; i ++){
		for(int j = m; j >= 0; j --){
			if(j >= w[i]){
				dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - w[i]] + a[i]);
			}
			else{
				dp[i][j] = dp[i - 1][j];
			}
		}
	}//cout<<dp[n][m]<<' ';
	sort(d + 1, d + n + 1, bbb);
	for(int i = 1; i <= n; i ++){
		if(cun >= w[d[i]. n]){
			zong += d[i]. y;
			cun -= w[d[i]. n];
		}
	}//cout<<zong<<endl;
	return zong == dp[n][m];
}
inline void baoli(int nw){
	if(nw == n){
		ans += check();
		return ;
	}
	for(int i = 1; i <= 2; i ++){
		w[nw + 1] = i;
		baoli(nw + 1);
	}
	return ;
}
int main(){//现在是十一点十六，我依旧不会T2，没有一点思路。不能再拖了，必须快点打完暴力。
freopen("sale.in", "r", stdin);
freopen("sale.out", "w", stdout);
ios::sync_with_stdio(0), cin. tie(0), cout. tie(0);
cin >> c >> t;
while(t --){
	ans = 0;
	cin >> n >> m;
	for(int i = 1; i <= n; i ++){
		cin >> a[i];
	}
	if(n <= 10){
		baoli(0);
		cout << ans%mod << '\n';
		continue;
	}
	if(c == 18){
		cout << ksm(2, n) << '\n';
		continue;
	}
}
	return 0;
}
