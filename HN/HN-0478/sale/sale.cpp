#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 998244353;
int c, t, n, m, w[1005], id[1005];
ll ans, a[1005], dp[1005][2005];
bool cmp(int x, int y){
	if(a[x] * w[y] != a[y] * w[x]) return a[x] * w[y] > a[y] * w[x];
	if(a[x] != a[y]) return a[x] > a[y];
	return x < y;
}
void dfs(int step){
	if(step > n){
		ll mx = 0;
		for(int i = 1; i <= n; i++)
			for(int j = 0; j <= m; j++)
				dp[i][j] = 0;
		for(int i = 1; i <= n; i++){
			dp[i][w[i]] = a[i];
			for(int j = w[i]; j <= m; j++){
				for(int k = 1; k <= i - 1; k++)
					dp[i][j] = max(dp[k][j - w[i]] + a[i], dp[i][j]);
			}
			for(int j = 0; j <= m; j++){
				for(int k = 1; k <= i - 1; k++)
					dp[i][j] = max(dp[k][j], dp[i][j]);
			}
		}
		for(int i = 1; i <= n; i++)
			for(int j = 1; j <= m; j++)
				mx = max(mx, dp[i][j]);
		sort(id + 1, id + n + 1, cmp);
		ll s = 0, nw = m;
		for(int i = 1; i <= n; i++){
			if(nw < w[id[i]]) continue;
			nw -= w[id[i]];
			s += a[id[i]];
		}
		if(s == mx) ans++;
		return;
	}
	w[step] = 1;
	dfs(step + 1);
	w[step] = 2;
	dfs(step + 1);
}
ll fstp(ll a, int b){
	ll ans = 1;
	while(b){
		if(b & 1) ans = ans * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}
	return ans;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		ans = 0;
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
			id[i] = i;
		}
		if(c <= 6){
			dfs(1);
			cout << ans % MOD << '\n';
			continue;
		}
		if(c == 18){
			cout << fstp(2ll, n) << '\n';
			continue;
		}
	}
	return 0;
}
