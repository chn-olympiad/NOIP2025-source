#include<bits/stdc++.h>
using namespace std;

const int N=1e5+5,M=1e8;
long long n,m,a[N][3],dp[N],ans;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		a[i][2]=a[i][0]+a[i][1];
		bool flag=false;
		for(int j=a[i][2];j<=m;j++){
			if(dp[j]<dp[j-a[i][2]]+2){
				dp[j]=dp[j-a[i][2]]+2;
			}
			ans=max(ans,dp[j]);
		}
		for(int j=m;j>=a[i][0];j--){
			if(dp[j]<dp[j-a[i][0]]+1){
				dp[j]=dp[j-a[i][0]]+1;
			}
			ans=max(ans,dp[j]);
		}
	}
	cout<<ans;
	return 0;
}
