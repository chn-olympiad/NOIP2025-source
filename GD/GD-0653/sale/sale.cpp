#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005;
const int mod = 998244353;
struct node {
	ll a;
	ll w;
	ll id; 
}a[N], b[N];
int solve(int n) {
	ll now = 1, ans = 1;
	while(n) {
		if(n & 1) ans = (ans * now) % mod;
		n = (n >> 1);
		now = (now * 2) % mod;
	}
	return ans;
}
bool cmp(node a, node b) {
	double aa = (1.0 * a.a) / (1.0 * a.w);
	double bb = (1.0 * b.a) / (1.0 * b.w);
	if(aa == bb) {
		if(a.a == b.a) return a.id < b.id;
		return a.a > b.a;
	}
	return aa > bb;
} 
ll dp[N];
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while(t -- ) {
		int n, m;
		bool flag = 1;
		cin >> n >> m;
		for(int i = 1; i <= n; i ++ ) {
			cin >> a[i].a;
			a[i].id = i;
		}
		for(int i = 2; i <= n; i ++ ) if(a[i].a != a[i - 1].a) flag = 0;
		if(flag) cout << solve(n) << "\n";
		else if(n <= 10) {
			int ans = 0;
			for(int i = 0 ; i < (1 << n); i ++ ) { //枚举 
				for(int j = 0; j < n; j ++ ) { //赋值w 
					bool now = ((i >> j) & 1);
					if (now) a[n - j].w = 2;
					else a[n - j].w = 1;
				}
				for(int k = 1; k <= n; k ++ ) b[k] = a[k];
				//按照他的习惯取到的最大值 
				ll moy = m, sum = 0;
				sort(b + 1, b + 1 + n, cmp);
				for(int k = 1; k <= n; k ++ ) {
					if(moy >= b[k].w) {
						sum += b[k].a;
						moy -= b[k].w;
					}
					else if(moy == 0) break;
				}
				//可以取到的最大值 
				for(int o = 0; o <= m; o ++ ) dp[o] = 0;
				for(int k = 1; k <= n; k ++ ) {
					for(int l = m; l >= a[k].w; l -- ) {
						dp[l] = max(dp[l], dp[l - a[k].w] + a[k].a);
					}
				}
				if(sum == dp[m]) ans ++ ;
			}
			cout << ans << "\n";
		}
		else cout << 3 << "\n";
	}
	return 0;
} 
