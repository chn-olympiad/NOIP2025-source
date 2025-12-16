//!noip@Nov29,2025:dream
#include<bits/stdc++.h>
using namespace std;
long n,m;
long a[100005][2]={},v[100005]={},num[100005]={};
long dp[10005][10005],flag=1;
long minn=1e9;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		if(a[i][0]!=a[i][1]){flag=0;}
		minn=min(minn,a[i][0]);
		v[i]=1;
	}
	if(flag==1){
		cout<<m/minn;
		return 0;
	}
	long maxn=0;
	for(long i=1;i<=n;i++){
		for(long j=0;j<=m;j++){
			if(j>=a[i][num[i]]){
			//	cout<<"num="<<a[i][num[i]]<<endl;
				if(dp[i-1][j]>=dp[i][j-a[i][num[i]]]+v[i])
				{
					dp[i][j]=dp[i-1][j];
				}
				else{
					if(dp[i][j-a[i][num[i]]]+v[i]>=maxn){
					dp[i][j]=dp[i][j-a[i][num[i]]]+v[i];
					}
					else{
						dp[i][j]=maxn;
					}
				}
				num[i]=(num[i]+1)%2;
				//dp[i][j]=max(dp[i-1][j],dp[i][j-a[i][id]]+v[i]);
			}
			else dp[i][j]=dp[i-1][j];
			if(maxn<dp[i][j]){
				maxn=dp[i][j];
			}
			//cout<<"maxn="<<maxn<<endl;
		}
	}
	/*
	for(long i=1;i<=n;i++){
		for(long j=0;j<=m;j++){
			cout<<dp[i][j]<<" ";
		}
		cout<<endl;
	}*/
	cout<<dp[n][m];
	return 0;
}
