#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll maxn=1e5+5;
ll n, m, w[maxn][2], dp[1005][10005][2];//w[i][1/0]第i种糖果第奇/偶颗价格  dp[i][j][1/0]:考虑前i种，背包容量为j，第i种取奇/偶颗 
bool is_A=true, is_B=true;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i=1; i<=n; i++){
		cin >> w[i][1] >> w[i][0];
		if(w[i][1]!=w[i][2])is_A=false;
		if(w[i][1]<w[i][2])is_B=false;
	}
	if(is_A){
		ll minx=1e18;
		for(int i=1; i<=n; i++){
			if(w[i][1]<minx)minx=w[i][1];
		}
		cout << m/minx << endl;
		return 0;
	}
	if(is_B){
		
		//return 0;
	}
	for(int i=1; i<=n; i++){
		int cnt=0, flag=-1;
		for(int j=1; j<=m; j++){
			int k=(cnt)%2;
			if(k==0&&j-flag>=w[i][1]){
				dp[i][j][1]=max(dp[i][j-w[i][1]][0]+1, max(dp[i-1][j-w[i][1]][0], dp[i-1][j-w[i][1]][1])+1);
				dp[i][j][0]=dp[i][j-1][0];
				flag=j;
				cnt++;
			}else if(k==1&&j-flag>=w[i][0]){
				dp[i][j][0]=max(dp[i][j-w[i][0]][1]+1, max(dp[i-1][j-w[i][0]][0], dp[i-1][j-w[i][0]][1])+1);
				dp[i][j][1]=dp[i][j-1][1];
				flag=j;
				cnt++;
			}else if(k==0&&j>=w[i][1]&&flag==-1){
				dp[i][j][1]=max(dp[i][j-1][1], max(dp[i-1][j-w[i][1]][0], dp[i-1][j-w[i][1]][1])+1);
				dp[i][j][0]=dp[i][j-1][0];
				flag=j;
				cnt++;
			}else{
				dp[i][j][1]=max(dp[i][j-1][1], max(dp[i-1][j][1], dp[i-1][j][0]));
				dp[i][j][0]=dp[i][j-1][0];
			}
		}
	} 
	cout << max(dp[n][m][1], dp[n][m][0]) << endl;
	
	return 0;
}
