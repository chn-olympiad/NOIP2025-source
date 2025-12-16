#include<iostream>
using namespace std;
int n,m,p[1010][2],dp[1010][10010][2];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>p[i][1]>>p[i][0];
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			dp[i][j][0]=max(dp[i-1][j][0],dp[i-1][j][1]);
			if(j>=p[i][1]){
				dp[i][j][1]=dp[i][j-p[i][1]][0]+1;
			}
			if(j>=p[i][0]&&dp[i][j-p[i][0]][1]>0){
				dp[i][j][0]=max(dp[i][j][0],dp[i][j-p[i][0]][1]+1);
			}
//			cout<<dp[i][j][0]<<","<<dp[i][j][1]<<" ";
		}
//		cout<<endl;
	}
	
	cout<<max(dp[n][m][0],dp[n][m][1]);
	return 0;
}