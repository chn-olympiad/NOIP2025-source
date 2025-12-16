#include<bits/stdc++.h>
using namespace std;
int n,m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	vector<vector<int>> candy(n,vector<int>(2));
	for(int i=0;i<n;i++){
		cin>>candy[i][1]>>candy[i][0];
	}
	vector<int> cishu(n,1);
	vector<int> dp(m+100,0);
	for(int i=0;i<n;i++){
		for(int j=candy[i][1];j<=m;j+=candy[i][cishu[i]%2]){
			dp[j]=max({dp[j-candy[i][cishu[i]%2]]+1,dp[j],dp[j-1]});
			for(int k=j+1;k<j+candy[i][cishu[i]%2];k++){
				dp[k]=max({dp[k],dp[k-1],dp[k-candy[i][cishu[i]%2]]+1});
				} 
				cishu[i]++;
				}
		}
	cout<<dp[m];
	return 0;
}
