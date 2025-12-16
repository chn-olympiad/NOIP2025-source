#include <bits/stdc++.h>
#define ll long long 

using namespace std;
const int N = 5005, M = 5005, mod = 998244353; 
int n, m, C[M][M], a[N], pw[N]; 

void solve () {
	cin >> n >> m; 
	for (int i = 1;i <= n;i++) cin >> a[i]; 
	sort(a+1, a+1+n); reverse(a+1, a+1+n); 
	ll ans = 0; 
//	for (int i = 1;i <= n;i++) cout << a[i] << " "; cout <<endl; 
	for (int i = 2;i <= n;i++) {
		int x = 0; 
		for (int j = 1;j < i;j++) {
			if (a[j] >= 2*a[i]) x = j; 
		}
		for (int j = x+1, z = i+1;a[j] > a[i];j++) {
			while (z <= n && a[i]+a[z] >= a[j]) z++; 
			int s = j, ts = i-2; 
			if (s <= m-1 && s+ts >= m-1) {
				(ans += 1ll*C[ts][m-1-s]*pw[n+1-z]) %= mod; 
			}
		}
	}
	ans = (pw[n]+mod-ans)%mod; 
	cout << ans << "\n"; 
}

int main () {
	freopen("sale.in", "r", stdin); 
	freopen("sale.out", "w", stdout); 
	pw[0] = 1; for (int i = 1;i <= 5000;i++) pw[i] = pw[i-1]*2%mod; 
	for (int i = 0;i <= 5000;i++) {
		C[i][0] = 1;
		for (int j = 1;j <= i;j++) C[i][j] = (C[i-1][j-1]+C[i-1][j])%mod; 
	}
	int c, T; cin >> c >> T; 
	while (T--) solve(); 
	return 0; 
}
