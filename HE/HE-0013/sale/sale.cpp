#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
int c,t;
int n,m;
int a[100010];
int jc[100010],inv[100010];
int ans = 0;
int binpow(int a,int b) {
	int ret = 1;
	while(b) {
		if(b&1) ret = (ret * a) % mod;
		a = (a * a) % mod;
		b >>= 1;
	}
	return ret;
}
int jf[100010];
int flag1 = 0;
int flag2 = 0;
int shu[100010];
int dp[20][40];
struct st{
	int val,w,id;
}cc[100010];
bool cmp(st a,st b) {
	if(a.val / a.w != b.val / b.w) return a.val / a.w > b.val / b.w;
	else if(a.val != b.val) return a.val > b.val;
	else return a.id < b.id;
}
void check() {
	for(int i=1;i<=n;i++) {
		cc[i].val = a[i];
		cc[i].w = shu[i];
		cc[i].id = i;
	}
	sort(cc+1,cc+n+1,cmp);
	int res = m;
	int sum = 0;
	for(int i=1;i<=n;i++) {
		if(res >= cc[i].w) {
			res -= cc[i].w;
			sum += cc[i].val;
		}
	}
	for(int i=1;i<=n;i++) {
		for(int j=0;j<=m;j++) dp[i][j] = 0;
	}
	for(int i=1;i<=n;i++) {
		for(int j=0;j<=m;j++) {
			if(j >= shu[i]) dp[i][j] = max(dp[i][j],dp[i-1][j - shu[i]] + a[i]);
			dp[i][j] = max(dp[i][j],dp[i-1][j]);
		}
	}
	int sum1 = 0;
	for(int j=0;j<=m;j++) sum1 = max(sum1,dp[n][j]);
	if(sum1 == sum) ans ++;
	return;
}
void dfs(int pos) {
	if(pos == n + 1) {
		check();
		return;
	}
	shu[pos] = 1;
	dfs(pos+1);
	shu[pos] = 2;
	dfs(pos+1);
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	jc[0] = 1;
	jf[0] = 1;
	for(int i=1;i<=50000;i++) jc[i] = (jc[i-1] * i) % mod;
	for(int i=1;i<=50000;i++) jf[i] = (jf[i-1] * 2) % mod;
	inv[50000] = binpow(jc[50000],mod - 2);
	inv[0] = 1;
	for(int i=49999;i>=1;i--) {
		inv[i] = (inv[i+1] * (i + 1)) % mod;
	}
	while(t --) {
		ans = 0;
		flag1 = 0;
		flag2 = 0;
		cin >> n >> m;
		for(int i=1;i<=n;i++) cin >> a[i];
		for(int i=1;i<=n;i++) {
			if(a[i] != a[1]) flag1 = 1;
			if(a[i] <= 5e8) flag2 = 1;
		}
		if(n <= 10) {
			dfs(1);
			cout << ans << '\n';
			continue;
		}
		if(!flag1) {
			cout << jf[n] << '\n';
			continue;
		}
		if(m <= 2) {
			sort(a+1,a+n+1);
			int temp = 1;
			for(int i=1;i<=n;i++) {
				while(a[temp] / 2 < a[i] && temp <= n) temp ++;
				int k = temp - 1;
				for(int j=k;j>i;j--) {
					int gg = m - 2 - (n - j);
					if(gg < 0) break;
					int g = n - temp + 1 + (j - 1 - i);
					if(g < 0 || g < gg) continue;
					int r = ((jc[g] * binpow(jc[g - gg],mod-2)) % mod * inv[gg]) % mod;
					int ll = lower_bound(a+1,a+n+1,a[j] - a[i]) - a;
					int y = jf[ll - 1] % mod;
					ans = (ans + r * y % mod) % mod;
				}
			}
			ans = (jf[n] - ans + mod) % mod;
			cout << ans << '\n';
			continue;
		}
		if(m == 2 * n - 1) {
			cout << jf[n] << '\n';
			continue;
		}
		if(m == 2 * n - 2) {
			sort(a+1,a+n+1);
			int temp = 1;
			for(int i=1;i<=n;i++) {
				while(a[temp] / 2 < a[i] && temp <= n) temp ++;
				if(temp != i + 1) ans ++;
			}
			cout << (jf[n] - ans + mod) % mod << '\n'; 
			continue;
		}
		sort(a+1,a+n+1);
		int temp = 1;
		for(int i=1;i<=n;i++) {
			while(a[temp] / 2 < a[i] && temp <= n) temp ++;
			int k = temp - 1;
			for(int j=k;j>i;j--) {
				int gg = m - 2 - (n - j);
				if(gg < 0) break;
				int g = n - temp + 1 + (j - 1 - i);
				if(g < 0 || g < gg) continue;
				int r = ((jc[g] * binpow(jc[g - gg],mod-2)) % mod * inv[gg]) % mod;
				int ll = lower_bound(a+1,a+n+1,a[j] - a[i]) - a;
				int y = jf[ll - 1] % mod;
				ans = (ans + r * y % mod) % mod;
			}
		}
		ans = (jf[n] - ans + mod) % mod;
		cout << ans << '\n';
		continue;
	}
	return 0;
}
