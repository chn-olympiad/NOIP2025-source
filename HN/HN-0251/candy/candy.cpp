#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long dp[2][100005];
int v[100005][2];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d %d",&v[i][0],&v[i][1]);
	}
	for(int i=1;i<=n;i++){
		for(long long j=1;j<=m;j++)
		{
			long long k=1;
			if(j-k*v[i][0]<0){
				dp[i%2][j]=dp[(i-1)%2][j];
				}
			else{
				while(j-(k/2)*v[i][1]-(k-k/2)*v[i][0]>=0){
					dp[i%2][j]=max(dp[(i-1)%2][j-(k/2)*v[i][1]-(k-k/2)*v[i][0]]+k,max(dp[(i-1)%2][j],dp[i%2][j]));
					k++;
			}}
		}
		}
	printf("%lld",dp[n%2][m]);
	return 0;
}
