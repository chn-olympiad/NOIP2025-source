#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n;
int x[100005],y[100005];
ll m;
int f;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d%d",&x[i],&y[i]);
	int flag=1;
	for(int i=1;i<=n;i++){
		if(x[i]<y[i]){
			flag=0;
			break;
		}
	}
	if(m>=10000&&m<=1000000000&&flag&&n>=1000&&n<=100000){
		int adp[100005][2];
		for(int i=1;i<=n;i++){
			f=0;
			for(ll j=0;j<=m;j++){
				if(j>=x[i]){
					adp[j][0]=max(adp[j-x[i]][1]+1,adp[j][0]);
					f=1;
				}
				if(j>=y[i]&&f==1){
					adp[j][1]=max(adp[j][1],adp[j-y[i]][0]+1);
				}
			}
		}
		cout<<max(adp[m][1],adp[m][0]);
	}
	else if(m>1000000000){
		int bdp[100000001];
		for(int i=1;i<=n;i++){
			for(ll j=0;j<=m;j++){
				if(j>=x[i]){
					bdp[j]=max(bdp[j-x[i]]+1,bdp[j]);
				}
			}
		}
		cout<<bdp[m];
	}
	else{
		int dp[10005][10005][2];
		for(int i=1;i<=n;i++){
			for(ll j=0;j<=m;j++){
				dp[j][i][0]=dp[j][i][1]=max(dp[j][i-1][0],dp[j][i-1][1]);
				if(j>=x[i]){
					dp[j][i][0]=max(dp[j-x[i]][i][1]+1,dp[j][i][0]);
				}
				if(j>=y[i]){
					if(dp[j-y[i]][i][0]!=dp[j-y[i]][i-1][0])
						dp[j][i][1]=max(dp[j-y[i]][i][0]+1,dp[j][i][1]);
				}
			}
		}
		cout<<max(dp[m][n][1],dp[m][n][0]);
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}
