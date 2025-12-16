#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5007, mod = 998244353;
int CC, t, n, m, a[N], dp[2 * N];
int f[N], c[N], fc[N], zrr[N];

bool cmp(const int &a, const int &b){
	return a > b;
}

int C(int a, int b){
	if(b > a) return 0;
	return f[a] * fc[a - b] % mod * fc[b] % mod;
}

void S(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++) cin >> a[i];
	sort(a + 1, a + 1 + n, cmp);
	for(int i = 0; i < m; i++) dp[i] = 0;
	dp[0] = 1; int ans = 0;
	for(int i = 1; i <= n; i++){
		for(int k = i + 1; k <= n; k++){
			if(a[k] > a[i] / 2 && a[k] != a[i]){
				int cnt = 0;
				for(int j = i + 1; j <= n; j++) cnt += a[j] + a[k] < a[i];
				for(int j = 0; j <= m - 2; j++){
					(ans += dp[j] * C(k - i - 1, m - j - 2) % mod * zrr[cnt]) %= mod;
				}
			}
		}
		for(int j = m - 2; j >= 1; j--){
			dp[j] = dp[j - 1];
			if(j > 1) (dp[j] += dp[j - 2]) %= mod;
		}
		dp[0] = 0;
	}
	cout << (zrr[n] - ans + mod) % mod << '\n';
}

signed main(){
	ios::sync_with_stdio(0), cin.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	f[0] = f[1] = c[1] = fc[0] = fc[1] = zrr[0] = 1, zrr[1] = 2;
	for(int i = 2; i < N; i++){
		f[i] = f[i - 1] * i % mod;
		c[i] = c[mod % i] * (mod - mod / i) % mod;
		fc[i] = fc[i - 1] * c[i] % mod;
		zrr[i] = zrr[i - 1] * 2 % mod;
	}
	cin >> CC >> t;
	while(t--) S();
	return 0;
}
