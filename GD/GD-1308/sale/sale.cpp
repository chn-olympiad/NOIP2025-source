#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;
#define int long long
const int mod = 998244353;
int t, c;
int mpow(int a, int b){
	int res = 1;
	while(b){
		if(b & 1) res = (res * a) % mod;
		a = (a * a) % mod;
		b >>= 1;
	}
	return res;
}
void solve(){
	int n, m;
	vector<int> a;
	cin >> n >> m;
	for(int i = 0;i < n;i++){
		int x;
		cin >> x;
		a.push_back(x * 2);
	}
	sort(a.begin(), a.end());
	if(c == 18){
		cout << mpow(2, n) << '\n';
		return ;
	}
	if((c >= 7 && c <= 9) || c == 14 || c == 15){
		int cnt = 0;
		int ans = mpow(2, n);
		for(int i = 0;i < n;i++){
			// cout << a[i] / 2 << '\n';
			int pos = upper_bound(a.begin(),a.end(), a[i] / 2) - a.begin();
			if(pos >= n || pos == i) continue;
			// cout << pos << '\n';
			ans = (ans - mpow(2, n +pos - i - 1) + mod) % mod;
			cnt++;
		}
		ans = (ans + (n * n + n) / 2) % mod;
		cout << ans << '\n';}

}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
