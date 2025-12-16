#include<bits/stdc++.h>
using namespace std;

int n, m;
int dp[10000007];

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i=1, x, y;i<=n;i++){
		cin >> x >> y;
		for(int j=x+y;j<=m;j++){
			dp[j] = max(dp[j], dp[j-x-y]+2);
		}
		for(int j=m;j>=x;j--){
			dp[j] = max(dp[j], dp[j-x]+1);
		}
	}
	cout << dp[m] << endl;
	return 0;
}

