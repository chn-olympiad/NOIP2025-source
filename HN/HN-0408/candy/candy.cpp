#include<bits/stdc++.h>
#define int long long	
using namespace std;
const int kN=1e5+10,kM=1e5+10;

int cost[kN][2],dp[kN];
int loat[kN];

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,minn=INT_MAX;cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>cost[i][0]>>cost[i][1],loat[i]=cost[i][0],minn=min(minn,cost[i][0]+cost[i][1]);
	sort(loat+1,loat+n+1);
	for(int i=1;i<=n;i++)dp[i]=dp[i-1]+loat[i];
	int ans=0;
	for(int i=0;i<=n;i++)
		if(m-dp[i]>=0)ans=max(ans,i+(m-dp[i])/minn*2);
	cout<<ans<<endl;
}