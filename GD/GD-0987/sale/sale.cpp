#include<iostream>
#include<cstdio>
#include<algorithm>

using namespace std;
typedef long long ll;

const int N = 5e3 + 10, V = 5000, mod = 998244353;
int c, t, n, m, a[N], w[N], jc[N], fjc[N], ans;

int qpow(int x, int y){
	int res = 1;
	while(y){
		if(y&1) res = (ll)res * x % mod;
		y >>= 1;
		x = (ll)x * x % mod;
	}
	return res;
}

int C(int n, int m){
	if(n < m || n < 0 || m < 0) return 0;
	return (ll)jc[n] * fjc[m] % mod * fjc[n-m] % mod;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	jc[0] = 1;
	for(int i = 1; i <= V; i++) jc[i] = (ll)jc[i-1] * i % mod;
	fjc[V] = qpow(jc[V], mod-2);
	for(int i = V-1; i >= 0; i--) fjc[i] = (ll)fjc[i+1] * (i+1) % mod;
	cin >> c >> t;
	while(t--){
		cin >> n >> m; ans = 0;
		for(int i = 1; i <= n; i++) cin >> a[i];
		sort(a + 1, a + 1 + n);
//		for(int i = 1; i <= n; i++) cout << a[i] << ' ';
//		cout << '\n';
		for(int x = 1; x <= n; x++){
			for(int y = x+1; y <= n; y++){
				int p = upper_bound(a + 1, a + 1 + n, a[x] + a[y]) - a;
				for(int z = p; z <= n && a[z] < a[y]*2; z++){
					if(a[x]*2 < a[z] && a[z] < a[y]*2 && a[x] + a[y] < a[z]){
						int s = 1, cnt = 0;
						s = qpow(2, x-1);
						for(int i = 0; i <= m-2; i++){
							cnt = (cnt + (ll)C(z-y-1, i) * C(n-z, (m-2-i)-(n-z))) % mod;
						}
//						if(s && cnt){
//							cout << x << ' ' << y << ' ' << z << ' ' << s*cnt << '\n';
//						}
						ans = (ans + (ll)s*cnt%mod) % mod;
					}
				}
			}
		}
		for(int x = 1; x <= n; x++){
			int p = upper_bound(a + 1, a + 1 + n, a[x]) - a;
			for(int z = p; z <= n && a[z] < a[x]*2; z++){
				int cnt = 0;
				for(int i = 0; i <= m-2; i++){
					cnt = (cnt + (ll)C(z-x-1, i) * C(n-z, (m-2-i)-(n-z))) % mod;
				}
//					if(cnt){
//						cout << x << ' ' << z << ' ' << cnt << '\n';
//					}
				ans = (ans + (ll)cnt%mod) % mod;
			}
		}
		ans = (ll)(qpow(2, n) - ans + mod) % mod;
		cout << ans << '\n';
	}
	return 0;
}
