#include <iostream>
#define int long long
using namespace std;
const int mod = 998244353, maxn = 5010;
int qpow(int a, int b){
	int res = 1;
	while(b){
		if(b & 1) res = res * a;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
int a[maxn];
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--){
		int n, m;
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i];
		int ans = (qpow(2, n) - 1 + mod) % mod;
		cout << ans << '\n';
	}
	return 0;
}
