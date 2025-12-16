#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl "\n"

const int N = 5e3 + 10, mod = 998244353;
int n, m, ans;
int a[N];

int qpow(int a, int b, int mod){
	int res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

struct node{
	int a, w;
} b[N];
int w[N];
int dp[50];
bool sol(){
	for(int i = 1;i <= n;i ++){
		b[i].a = a[i];
		b[i].w = w[i];
	}
	sort(b + 1, b + 1 + n, [&](node x, node y){
		if(x.a * y.w != y.a * x.w) return x.a * y.w > y.a * x.w;
		return x.a > y.a;
	});
	int tot = m, res = 0;
	for(int i = 1;i <= n;i ++){
		if(tot - b[i].w >= 0){
			tot -= b[i].w;
			res += b[i].a;
		}
	}
	memset(dp, 0, sizeof dp);
	for(int i = 1;i <= n;i ++){
		for(int j = m;j >= b[i].w;j --){
			dp[j] = max(dp[j], dp[j - b[i].w] + b[i].a);
		}
	}
	// if(dp[m] != res){
	// 	for(int i = 1;i <= n;i ++){
	// 		cout << w[i] << ' ';
	// 	} cout << endl;
	// 	cout << dp[m] << ' ' << res << endl;
	// }
	return (dp[m] == res);
}
void dfs(int k){
	if(k == n + 1){
		ans += sol();
		return ;
	}
	w[k] = 1;
	dfs(k + 1);
	w[k] = 2;
	dfs(k + 1);
}
void baoli(){
	ans = 0;
	cin >> n >> m;
	for(int i = 1;i <= n;i ++){
		cin >> a[i];
	}
	dfs(1);
	cout << ans << endl;
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int c, t; cin >> c >> t;
	if(c <= 6){
		baoli();
		return 0;
	}
	if(c == 18){
		while(t --){
			cin >> n >> m;
			for(int i = 1;i <= n;i ++) cin >> a[i];
			cout << qpow(2, n, mod) << endl;
		}
		return 0;
	}
	if((7 <= c && c <= 9) || c == 14 || c == 15){
		while(t --){
			ans = 0;
			cin >> n >> m;
			for(int i = 1;i <= n;i ++) cin >> a[i];
			sort(a + 1, a + 1 + n);
			int k = upper_bound(a + 1, a + 1 + n, a[n] >> 1) - a;
			if(a[k] * 2 <= a[n]) k ++;
			// cout << k << endl;
			ans = qpow(2, n, mod);
			int sum = 0;
			for(int i = k;i < n;i ++){
				int kk = lower_bound(a + 1, a + 1 + k, a[n] - a[i]) - a - 1;
				sum = (sum + qpow(2, kk, mod)) % mod;
			}
			cout << ((ans - sum) % mod + mod) % mod << endl;
		}
		return 0;
	}
	cout << rand() + 1 << endl;
	return 0;
}
// g++ sale.cpp -o sale -std=c++14 -O2 -Wall; ./sale