#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<int> yj;
constexpr int MOD = 998244353;
int dp[5025][50025];

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ll c, t;
	ll n=0, m=0, t1, t2;
	cin >> c >> t;
	while (t--){
		yj.clear();
		for (int i=0;i<=n;i++){
			for (int j=0;j<=m;j++){
				dp[i][j] = 0;
			}
		}
		cin >> n >> m;
		yj.push_back(0);
		for (int i=1;i<=n;i++){
			cin >> t1;
			yj.push_back(t1);
		}
		
		dp[1][1] = 2;
		for (int i=2;i<=n;i++){
			dp[i][1] = dp[i-1][1] * 2 % MOD;
		}
		for (int mi=1;mi<=m;mi++){
			dp[1][mi] = 2;
			dp[2][mi] = 4;
		}
		if (m == 2){
			if (n >= 2){
				cout << dp[n][1] -2 << endl; 
				continue;
			}
		}
		sort(yj.begin(), yj.end());
		
		for (int mi=2;mi<=m;mi++){
			for (int i=3;i<=n;i++){
				dp[i][mi] += dp[i-1][mi-1];
				dp[i][mi] %= MOD;
				c = lower_bound(yj.begin(), yj.end(), yj[i]/2)-yj.begin()-1;
				dp[i][mi] += dp[c][mi-1];
				dp[i][mi] %= MOD;
				dp[i][mi] += dp[c][mi-2];
				dp[i][mi] %= MOD;
			}
		}
		cout << dp[n][m] << endl;
	}
	 
	return 0;
}
 
