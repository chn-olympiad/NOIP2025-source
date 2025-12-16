#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	ll m,minx[10001],n,x[10001],y[10001];
	int dp[1000001][2];
	//long long minxp=1e9+1;
	cin>>n>>m;
	memset(dp,0,sizeof dp);
	memset(minx,1e9+1,sizeof minx);
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		minx[i]=min(y[i],x[i]);
		//minxp=min(minxp,minx[i]);
	}
	
	for(int i=1;i<=n;i++)
	{
		for(ll j=minx[i];j<=m;j++)
		{
			 if(j>=x[i]) 
			 dp[j][1]=max(dp[j][1],dp[j-y[i]][0]+1);
			  if(j>=y[i]) 
			  dp[j][0]=max(dp[j][0],dp[j-x[i]][1]+1);
			//cout<<dp[j][0]<<" "<<dp[j][1]<<" ";
		}
		
		//cout<<'\n';
	}
	cout<<max(dp[m][0],dp[m][1]);
	//cout<<m/minxp<<'\n';
	
	return 0;
}
