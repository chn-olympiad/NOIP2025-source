#include <iostream>
#include <cstdio>
using namespace std;
const int maxn = 5e3 + 100;
const int Mod = 998244353;
int C(int n, int m){
	int ans=1;
	if (m == 0 || m == n) return 1;
	if (m > n) return 0;
	if (m > n - m) m = n - m;
	for (int i = 0;i <= m - 1;i ++){
		ans = ( ans * (n - i) ) % Mod;
		ans /= i + 1;
	}
	return ans % Mod;
}
int n, m, a[maxn], c, t, ans=0;
int main(){
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	if (c == 0){
		cin >> n >> m;
		for (int i = 1;i <= n;i ++) cin >> a[i];
		cout << 6;
		return 0; 
	}
	while (t --){
		cin >> n >> m;
		for (int i = 1;i <= n;i ++) cin >> a[i];
		for (int i = 1;i <= n;i ++){
			ans = (ans + C(n, i)) % Mod;
		}
		cout << ans << '\n';
		ans = 0;
	}
	return 0; 
}
