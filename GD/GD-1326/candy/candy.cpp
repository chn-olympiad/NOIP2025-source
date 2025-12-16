#include<bits/stdc++.h>
#define int long long
using namespace std;
int dp[2][1010][10010],a[2][1010],n,m;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[0][i]>>a[1][i];
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			dp[0][i][j]=dp[0][i-1][j];
			dp[1][i][j]=dp[1][i-1][j];
			if(j-a[0][i]>=0)
			if((dp[1][i][j-a[0][i]]&1)==0) 
			dp[0][i][j]=max(dp[0][i][j],dp[1][i][j-a[0][i]]+1);
			if(j-a[1][i]>=0)
			if(dp[0][i][j-a[1][i]]&1)
			dp[1][i][j]=max(dp[1][i][j],dp[0][i][j-a[1][i]]+1);
		}
	}
	int ans=0;
	for(int i=1;i<=n;i++)
		for(int j=1;j<=m;j++)
			ans=max(ans,max(dp[0][i][j],dp[1][i][j]));
	cout<<ans;
	return 0;
} 
