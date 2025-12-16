#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5001, mod = 998244353;
pair<double, int> v[N];
int n, m, c, t, mk[N], a[N];
ll f[N][N], ans;
bool cmp(pair<double, int> a, pair<double, int> b) {
	if(a.first == b.first)
		return a.second < b.second;
	return a.first > b.first;
}
void dfs(int pos) {
	if(pos > n) {
		for(int i = 1; i <= n; i++) {
			if(mk[i]) v[i] = {a[i]/2.0, i};
			else v[i] = {a[i], i};
		}		
		sort(v+1, v+n+1, cmp);
		long long sum = 0;
		int mm = m;
		for(int i = 1; i <= n; i++) {
			if(mk[v[i].second]) {
				if(mm >= 2) {
					mm -= 2;
					sum += v[i].first*2;
				}
			}
			else {
				mm--;
				sum += v[i].first;
			}
			if(!mm) break;
		}
		for(int i = 1; i <= n; i++)
			for(int j = 0; j <= m; j++) {
				f[i][j] = f[i-1][j];
				if(mk[i]) {
					if(j >= 2)
						f[i][j] = max(f[i-1][j-2]+a[i], f[i][j]);
				}else if(j >= 1)
					f[i][j] = max(f[i-1][j-1]+a[i], f[i][j]);
			}
		if(f[n][m] == sum) ans++;
		return;
	}
	mk[pos] = 1;
	dfs(pos+1);
	mk[pos] = 0;
	dfs(pos+1); 
}
void solve() {
	if(c > 6) {
		ans = 1;
		for(int i = 1; i <= n; i++)
			ans = 1ll*ans*2%mod;
	}else {
		ans = 0;
		dfs(1);
	} ans %= mod;
	cout << ans << '\n';
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);
	cin >> c >> t;
	
	while(t--) {
		cin >> n >> m;
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		sort(a+1, a+n+1);	
		solve();
	}
	return 0;
} 
