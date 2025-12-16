#include <bits/stdc++.h>
using namespace std;
int n,m,x[1005],y[1005],dp[10005];
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i <= n;i++)  cin >> x[i] >> y[i];
	for(int i = 1;i <= n;i++) {
		for(int j = x[i] + y[i];j <= m;j++) {
			dp[j] = max(dp[j],dp[j - x[i] - y[i]] + 2);
		} 
	}
	for(int i = 1;i <= n;i++) {
		for(int j = m;j >= x[i];j--) {
			dp[j] = max(dp[j],dp[j - x[i]] + 1);
		}
	}
	cout << dp[m] << '\n';
	return 0;
} 
