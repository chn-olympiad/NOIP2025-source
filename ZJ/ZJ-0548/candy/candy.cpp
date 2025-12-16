#include<bits/stdc++.h>
using namespace std;
long long n,m,x[1010],y[1010],dp[1010][20000],dpj[1010][20000],dpo[1010][20000];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>x[i]>>y[i];
	}
	for(long long i=1;i<=n;i++){
		long long a=x[i],b=y[i];
		for(long long j=a;j<=m;j++){
			dpj[i][j]=max(dp[i-1][j-a]+1,dpo[i][j-a]+1);
			if(b<=j){
				dpo[i][j]=dpj[i][j-b]+1;
			}
		}
		for(long long j=1;j<=m;j++){
			dp[i][j]=max(dp[i-1][j],max(dp[i][j-1],max(dpj[i][j],dpo[i][j])));
		}
	}
	cout<<dp[n][m];
	return 0;
}
