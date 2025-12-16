#include <bits/stdc++.h>
#define ll long long
#define sca scanf
#define pri printf
using namespace std;
const int N=1e5+100;
ll n,m;//m:maxV
ll a[N][2];//V of each item
ll dp[N];//dp[i]to store when V=i,max cnt of candy
ll vis[N];
void vis_(int x){vis[x]++,vis[x]%=2;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	sca("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)sca("%lld%lld",&a[i][0],&a[i][1]);
	
	for(int i=1;i<=n;i++){
		memset(vis,0,sizeof(vis));
		for(int j=a[i][0];j<=m;j++){
			vis[j]=vis[j-1];//vis move
//			pri("i=%d,j=%d,vis[%d]=%lld,",i,j,j,vis[j]);
			if(dp[j-a[i][vis[j]]]+1>=dp[j]){
				dp[j]=dp[j-a[i][vis[j]]]+1;
				vis[j]++,vis[j]%=2;
			}
			if(dp[j-1]>=dp[j]){//extend
				dp[j]=dp[j-1];
				vis[j]=vis[j-1];
			}
//			pri("dp[%d]=%lld\n",j,dp[j]);
		}
	}
	pri("%lld",dp[m]);
	return 0;
}

