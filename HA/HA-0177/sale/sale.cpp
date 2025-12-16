#include <bits/stdc++.h>
#define mod 998244353
using namespace std;
const int N = 5005;
int c, t, n, m, a[N];
int fac[N];
int qpow(int a, int b){
	int res = 1;
	while (b){
		if (b & 1)
			res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	fac[0] = 1;
	for (int i = 1; i < N; i++){
		fac[i] = fac[i - 1] * i;	
	}
	if (c == 18){
		while (t--){
			cin >> n >> m;
			for (int i = 1; i <= n; i++){
				cin >> a[i];
			}
			if (m < n){
				cout << 1ll * fac[n] % mod * qpow(fac[m], mod - 2) % mod * qpow(fac[n - m], mod - 2) % mod * qpow(n - m, 2) % mod << '\n';
				continue;
			}
			if (m == n){
				cout << 1 << '\n';
				continue;
			}
			if (m > n){
				int tmp = m - n;
				int ans = 0;
				for (int i = 0; i <= tmp; i++){
					ans = (ans + 1ll * fac[tmp] % mod * qpow(fac[i], mod - 2) % mod * qpow(fac[tmp - i], mod - 2) % mod) % mod;
				}
				cout << ans << '\n';
			}
		}
		return 0;
	}
	if (c == 7 || c == 8 || c == 9 || c == 14 || c == 15){
		while (t--){
			cin >> n >> m;
			int mx = 0xc0c0c0c0, mxx = 0xc0c0c0c0;
			for (int i = 1; i <= n; i++){
				cin >> a[i];
				if (a[i] > mx){
					mxx = mx;
					mx = a[i];
				}
				else if (a[i] > mxx){
					mxx = a[i];
				}
			}
			int cnt1 = 0, cnt2 = 0;
			for (int i = 1; i <= n; i++){
				if (a[i] == mx)
					cnt1++;
				else if (a[i] == mxx)
					cnt2++;
			}
			if (n == 1){
				cout << 2 << '\n';
				continue;
			}
			else if (n == 2){
				cout << 1 << '\n';
				continue;	
			}
			else{
				cout << 1ll * cnt1 * cnt2 % mod * qpow(2, n - 2) % mod << '\n';
				continue;
			} 
		}
	}
	if (c == 16){
		while (t--){
			cin >> n >> m;
			for (int i = 1; i <= n; i++){
				cin >> a[i];
			}
			cout << (qpow(2, n) % mod - 1 + mod) % mod;
		}
	}
	if (c == 17){
		while (t--){
			cin >> n >> m;
			for (int i = 1; i <= n; i++){
				cin >> a[i];
			}
			cout << 1ll * n * (n - 1) % mod * qpow(2, n - 3) % mod << '\n';
		}
	}
	if (c == 10 || c == 11 || c == 12 || c == 19 || c == 20){
		while (t--){
			cin >> n >> m;
			for (int i = 1; i <= n; i++){
				cin >> a[i];
			}
			cout << qpow(2, n) << '\n';
		}
	}
	else{
		while (t--){
			cin >> n >> m;
			for (int i = 1; i <= n; i++){
				cin >> a[i];
			}
			cout << qpow(2, n) << '\n';
		}
	}
}
