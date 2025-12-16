#include <bits/stdc++.h>

using namespace std;

#define ll long long
const int N = 5e4 + 10, MOD = 998244353;
ll c, t, n, m, ans = 1;
ll a[N];

int main(){
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	cin >> c >> t;
	while (t --){
		cin >> n >> m;
		ans = 1;
		for (int i = 1; i <= n; i ++){
			cin >> a[i];
		}
		for (int i = 1; i <= n; i ++){
			ans = ((ans % MOD) * 2) % MOD;
		}
		cout << ans << '\n';
	}
	
	return 0;
}
