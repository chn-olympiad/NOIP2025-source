#include <iostream>
#include <cstdio> 
using namespace std;
long long dp[10010];
long long p1[100010], p2[100010];
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	long long m;
	cin >> n >> m;
	bool flag = true;
	long long mini = 1e9 + 1;
	for (int i = 1; i <= n; i++){
		long long x, y;
		cin >> x >> y;
		p1[i] = x;
		p2[i] = x + y;
		if (x != y)flag = false;
		else mini = min(mini, x);
	}
	if (flag){
		cout << m / mini;
		return 0; 
	}
	for (int i = 1; i <= n; i++){
		for (int j = m; j >= p1[i]; j--){
			dp[j] = max(dp[j], dp[j - p1[i]] + 1);
		}
		for (int j = p2[i]; j <= m; j++){
			dp[j] = max(dp[j], dp[j - p2[i]] + 2);
		}
	}
	cout << dp[m];
	return 0;
}
