#include<bits/stdc++.h>
using namespace std;
int dp[(int)1e3+10][(int)1e4+10][2];
pair<int,int>a[(int)1e6+10];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	if(n*m<=1e7){
		for(int i=1;i<=n;i++){
			cin>>a[i].first>>a[i].second;
		}
		int ans=0;
		for(int i=0;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j][1]=-0x3f3f3f3f;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				if(j>=a[i].first)dp[i][j][1]=dp[i][j-a[i].first][0]+1;
				dp[i][j][0]=max(dp[i-1][j][0],dp[i-1][j][1]);
				if(j>=a[i].second)dp[i][j][0]=max(dp[i][j][0],dp[i][j-a[i].second][1]+1);
				ans=max(dp[i][j][1],dp[i][j][0]);
			}
		}
		cout<<ans;
	} 
	else{
		for(int i=1;i<=n;i++){
			cin>>a[i].first>>a[i].second;
		}
		sort(a+1,a+n+1);
		cout<<m/a[1].first;
	}
	return 0;
} 
