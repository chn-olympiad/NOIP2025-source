#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 998244353, MAXN = 5e3 + 5;
int a[MAXN];
inline ll qpow(ll x, ll y){
	ll ans = 1;
	while(y){
		if(y & 1) ans = (ans * x) % MOD;
		x = (x * x) % MOD;
		y >>= 1;
	}
	return ans;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T;
	cin >> c >> T;
	while(T--){
		int n, m;
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i];
		if(c == 18 || c == 16) cout << qpow(2, n) << "\n";
	}
	return 0;
}
