#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, m, mod = 998244353, ans;
struct node{
	int d, w;
}s[5005], g[5005];
bool cmp(node x, node y){
	if (x.d*y.w == y.d*x.w)  return x.d > y.d;
	return x.d*y.w > y.d*x.w;
}
int dp[100005];
int backpack(){
	for (int i=0; i <= m; ++i)  dp[i] = 0;
	for (int i=1; i <= n; ++i){
		for (int j=m; j >= s[i].w; --j)  dp[j] = max(dp[j], dp[j-s[i].w]+s[i].d);
	}
	return dp[m];
}
void deal(){
	int maxx = backpack(), sum = 0, num = m;
	for (int i=1; i <= n; ++i)  g[i] = s[i];
	sort(g+1, g+n+1, cmp);
	for (int i=1; i <= n; ++i){
		if (num <= 0)  break;
		if (num < g[i].w)  continue ;
		num -= g[i].w;
		sum += g[i].d;
	}
	if (sum == maxx)  ans = (ans+1)%mod;
	return ;
}
void dfs(int x){
	if (x > n){
		deal();
		return ;
	}
	s[x].w = 1;
	dfs(x+1);
	s[x].w = 2;
	dfs(x+1);
	return ;
}
int a[5005];
int qpow(int a, int b){
	int sum = 1, x = a;
	for (; b; b /= 2, x = x*x%mod){
		if (b&1)  sum = sum*x%mod;
	}
	return sum;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while (t--){
		cin >> n >> m;
		if (c <= 5){
			for (int i=1; i <= n; ++i)  cin >> s[i].d;
			ans = 0;
			dfs(1);
			cout << ans << "\n";
		}
		else if ((c <= 9 && c >= 7)|| (c <= 15 && c >= 14)){
			ans = 0;
			for (int i=1; i <= n; ++i)  cin >> a[i];
			sort(a+1, a+n+1);
			ans = (ans+qpow(2, n)%mod)%mod;
			int q = lower_bound(a+1, a+n+1, (a[n]+1)/2)-a;
			if (q >= (a[n]+1)/2)  --q;
			for (int i=n-1; i > q; --i){
				int p = (lower_bound(a+1, a+n+1, a[n]-a[i])-a)-1;
				ans = (ans-qpow(2, p)%mod+mod)%mod;
			}
			cout << ans << "\n";
		}
	}
	return 0;
}
