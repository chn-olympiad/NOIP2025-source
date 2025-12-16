#include <bits/stdc++.h>
using namespace std;
#define mod 998244353
long long a[5100]; 
long long ksm(long long x, long long y){
	long long ans = 1;
	while (y > 0){
		if ((y & 1) == 1){
			ans *= x;
			ans %= mod;
		}
		y >>= 1;
		x *= x;
		x %= mod;
	}
	return ans;
}
int main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	while (T--){
		int n, m;
		cin >> n >> m;
		for (int i = 1; i <= n; i++){
			cin >> a[i];
		}
		cout << ksm(2, n) << '\n';
	}
	return 0;
}
