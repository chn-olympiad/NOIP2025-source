#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e4+100,M=1e4+100;
int a[N][2],n;
ll m;
int dp[2][M][2];
int main(){
	freopen("candy6.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d %d",&a[i][0],&a[i][1]);
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)
		for(int j=1;j<=m;j++)
			for(int k=0;k<=1;k++){
				dp[i%2][j][k]=dp[i%2][j-1][k];
				dp[i%2][j][k]=max(dp[i%2][j][k],max(dp[(i+1)%2][j][1],dp[(i+1)%2][j][0]));
				if(k==0&&j>=a[i][0])
					dp[i%2][j][k]=max(dp[i%2][j][k],dp[i%2][j-a[i][k]][!k]+1);//cout<<"A"<<dp[i%2][j-a[i][k]][!k]<<endl;
				if(j>=a[i][0]+a[i][1])
					dp[i%2][j][k]=max(dp[i%2][j][k],dp[i%2][j-a[i][0]-a[i][1]][k]+2);//cout<<"B"<<dp[i%2][j-a[i][0]-a[i][1]][k]<<endl;
				//cout<<i<<" "<<j<<" "<<k<<" "<<dp[i%2][j][k]<<endl;
			}
	printf("%d",max(dp[n%2][m][0],dp[n%2][m][1]));
	return 0;
}
