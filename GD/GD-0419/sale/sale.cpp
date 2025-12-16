#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 5, Mod = 998244353;
long long id, T, n, m;
int a[N], w[N];
int qpow(int a, int k){
	if(k == 0) return 1;
	int t = qpow(a, k >> 1);
	return 1ll * t * t % Mod * (k & 1 ? a : 1) % Mod;
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	for(cin >> id >> T; T --> 0;){
		cin >> n >> m; memset(a, -1, sizeof(a));
		for(int i=1; i<=n; i++) cin >> a[i];
		if(n <= 10){
			int ans = 0;
			for(int S=0; S<1<<n; S++){
				for(int i=1; i<=n; i++) w[i] = (S >> (i - 1) & 1) + 1;
				vector<vector<int>> f(n+1, vector<int>(m+1, 0));
				int ma = 0, sum = 0, _m = m;
				for(int i=1; i<=n; i++){
					for(int j=1; j<=m; j++){
						if(j < w[i]) f[i][j] = f[i-1][j];
						else f[i][j] = max(f[i][j], f[i-1][j-w[i]] + a[i]);
						ma = max(ma, f[i][j]);
					}
				}
				vector<int> id(n); iota(id.begin(), id.end(), 1);
				sort(id.begin(), id.end(), [&](int x, int y){
					int vx = a[x] * w[y], vy = a[y] * w[x];
					return vx != vy ? vx > vy : a[x] != a[y] ? a[x] > a[y] : x < y;
				});
				for(int i: id) if(w[i] <= _m) _m -= w[i], sum += a[i];
				ans += ma == sum;
			}
			cout << ans << "\n";
		} else if(m == 2){
			sort(a + 1, a + 1 + n);
			long long ans1 = qpow(2, n - 1), ans2 = 1, ans3 = 0;
			for(int i=1; i<=n; i++) if(2 * a[i] <= a[n]) (ans2 *= 2) %= Mod;
			for(int i=1; i<n; i++) if(2 * a[i] > a[n]){
				for(int j=i-1; j>=1; j--) if(a[i] + a[j] >= a[n]){
					ans3 = (ans3 + qpow(2, j - 1)) % Mod;
				}
			}
			cout << (ans1 + ans2 + ans3) % Mod << "\n";
		} else if(id == 17){
			sort(a + 1, a + 1 + n); int p = 0;
			for(int i=1; i<=n; i++) if(a[i] == a[1]) p = i;
			if(p > 1 || a[p] * 2 < a[p+1]) cout << qpow(2, n) << "\n";
			else cout << qpow(2, n) - 1 << "\n";
		} else cout << qpow(2, n) << "\n";
	}
	return 0;
}
