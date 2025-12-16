#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll n, m;
int a[100010][10];
int dp[10010][1010];

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	bool flg = true;
	int spe = (int)0x3f3f3f3f;
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i][1] >> a[i][0];
		if(a[i][1] != a[i][0]) flg = false;
		spe = min(spe, a[i][0]);
		a[i][2] = a[i][1] + a[i][0];
	}
	
	if(flg){
		cout << m / spe;
		return 0;
	}
	
	for(int i = 1; i<=m; i++){
		for(int j = 1; j<=n; j++){
			if(i - a[j][1]>=0 && dp[i - a[j][1]][j] == 0){
				if(dp[i][0] < dp[i - a[j][1]][0] + 1){
					dp[i][0] = dp[i - a[j][1]][0] + 1;
					dp[i][j]++;dp[i][j]%=2;
					//if(i % 3 == 0) cout << i << '\n' << '\n' << j << '\n' << dp[i][0] << '\n';
				}
			}
			if(i - a[j][0]>=0 && dp[i - a[j][0]][j] == 1){
				if(dp[i][0] < dp[i - a[j][0]][0] + 1){
					dp[i][0] = dp[i - a[j][0]][0] + 1;
					dp[i][j]++;dp[i][j]%=2;
					//if(i % 3 == 0) cout << i << '\n' << '\n' << j << '\n' << dp[i][0] << '\n';
				}
			}
		}
	}
	int ans = 0;
	for(int i = 1; i<=m; i++)ans = max(ans, dp[i][0]);
	cout << dp[m][0];
	
	return 0;
}
