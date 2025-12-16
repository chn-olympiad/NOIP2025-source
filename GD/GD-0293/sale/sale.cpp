#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
struct nd {int id,r,w;}a[15],tmp[15];
bool cmp(nd x,nd y) {
	if(x.r * y.w != y.r * x.w)  return x.r * y.w > y.r * x.w;
	if(x.r != y.r)  return x.r > y.r;
	return x.id < y.id;
}
int c,t,n,m,ans;
void dfs(int x) {
	if(x > n) {
		for(int i = 1;i <= n;i++)  tmp[i] = a[i];
		sort(tmp + 1,tmp + n + 1,cmp);
		int v = m,cur = 0,dp[25] = {0};
		for(int i = 1;i <= n;i++) {
			if(v >= tmp[i].w)  v -= tmp[i].w,cur += tmp[i].r;
		}
		for(int i = 1;i <= n;i++) {
			for(int j = m;j >= a[i].w;j--) {
				dp[j] = max(dp[j],dp[j - a[i].w] + a[i].r);
			}
		}
		if(cur == dp[m])  ans = (ans + 1) % mod;
		return;
	}
	a[x].w = 1;
	dfs(x + 1);
	a[x].w = 2;
	dfs(x + 1);
}
void solve1() {
	ans = 0;
	dfs(1);
	cout << ans << '\n';
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	cin >> c >> t;
	while(t--) {
		cin >> n >> m;
		for(int i = 1;i <= n;i++)  a[i].id = i,cin >> a[i].r;
		if(c <= 5)  solve1();
	}
	return 0;
} 
