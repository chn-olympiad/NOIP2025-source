#include <iostream>
#include <algorithm>
#define int long long

using namespace std;

constexpr int N = 1005;

int n, m, sum, minn;
bool flag = 1;
int a[N][4], dp[10004];

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i][1] >> a[i][0];
		a[i][2] = a[i][1] + a[i][0];
		if(a[i][1] != a[i][0]) flag = 0;
		minn = min(a[i][0], minn);
	}
	if(flag){
		int ans = m / minn;
		cout << ans;
		return 0;
	}
	for(int i = 1; i <= n; i++){
		for(int j = m; j >= 1; j--){
			for(int k = 1; (k >> 1) * a[i][2] + (k & 1) * a[i][1] <= j; k++){
				sum = (k >> 1) * a[i][2] + (k & 1) * a[i][1];
				dp[j] = max(dp[j - sum] + k, dp[j]);
			}
		}
	}
	
	cout << dp[m];
	return 0;
}

/*
3 15
1 7
2 3
3 1

2 10
4 1
3 3
*/
