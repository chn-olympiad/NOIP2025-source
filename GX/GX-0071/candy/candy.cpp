#include<bits/stdc++.h>
using namespace std;
const int N=20000005;
long long n,m;
struct can{
	long long p[2];
	bool times=1;//time:1means jishu,0means oushu
}candy[N];
int dp[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&candy[i].p[1],&candy[i].p[0]);
	}
	memset(dp,0,sizeof(dp));
	dp[0]=0;
	for(int i=1;i<=n;i++){
		for(int j=candy[i].p[(candy[i].times)];j<=m;j++){
			int t=dp[j-1];
			if(j>=candy[i].p[(candy[i].times)])
			dp[j]=max(max(t,dp[j]),dp[j-candy[i].p[(candy[i].times)]]+1);
			else dp[j]=dp[j-1];
			if(dp[j]==t){
				bool temp=!candy[i].times;
				candy[i].times=temp;
				//cout<<dp[j]<<" "<<i << " "<<j<<" "<<candy[i].times<< endl;
				//cout << 1<<endl;
				//continue;
			}
			bool temp=!candy[i].times;
			candy[i].times=temp;
			//cout<<dp[j]<<" "<<i << " "<<j<<" "<<candy[i].times<< endl;
			
		}
	}
	cout<<dp[m];
	return 0;
}
