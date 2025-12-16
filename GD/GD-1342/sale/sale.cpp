#include<bits/stdc++.h>
#define int long long
const int N = 5005;
const int mod = 998244353;
using namespace std;

int n, m, a[N];

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		int ans = 1;
		for(int i = 1; i <= n; i++){
			ans = 2 * ans % mod;
		}
		cout << ans << '\n';
	}
	return 0;
}
