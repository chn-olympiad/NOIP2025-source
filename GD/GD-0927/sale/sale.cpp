#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 2e6 + 5;
const int mod = 998244353;
int c, t;
int n, m;
int a[maxn];
int my_pow(int a, int b){
	int sum = 1;
	while(b){
		if(b&1){
			sum *= a;
			sum %= mod;
		}
		a *= a;
		a %= mod;
		b = (b>>1);
	}
	return sum % mod;
}

signed main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i];
		cout << my_pow(2, n) << "\n";
	}
	return 0;
}
/*
!noip@Nov29,2025:dream


*/
