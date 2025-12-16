#include<iostream>
#include<cstdio>
#include<algorithm>
#define int long long
using namespace std;
const int N=1e3+10;
const int M=1e4+10;
int n,m;
int x[N],y[N];
int dp[N][M][2];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			if(j>=x[i]) dp[i][j][0]=max(dp[i-1][j][0],dp[i][j-x[i]][1]+1);
			else if(j<x[i]) dp[i][j][0]=dp[i-1][j][0];
			if(j>=y[i]&&dp[i][j-y[i]][0]!=0) dp[i][j][1]=max(dp[i-1][j][1],dp[i][j-y[i]][0]+1);
			else if(j<y[i]) dp[i][j][1]=dp[i-1][j][1];
		}
	}
	printf("%lld",max(dp[n][m][1],dp[n][m][0]));
	return 0;
}
