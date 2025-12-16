#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
ll x[100005],y[100005];
ll dp[10][100005][10];
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++)
		cin>>x[i]>>y[i];
	int bas=1;
	for(ll i=1;i<=n;i++){
		bas=1^bas;
		for(ll j=min(x[i],y[i]);j<=m;j++){
			dp[bas][j][1]=dp[bas][j][0]=max(dp[bas^1][j][1],dp[bas^1][j][0]);
			if(j>=x[i]){
				
				dp[bas][j][0]=max(dp[bas][j-x[i]][1]+1,dp[bas][j][0]);
			}
			if(j>=y[i])
				dp[bas][j][1]=max(dp[bas][j-y[i]][0]+1,dp[bas][j][1]);
//			cout<<dp[bas][j][0]<<' '<<dp[bas][j][1]<<"  ";
		}
//		cout<<'\n';
	}
	cout<<max(dp[bas][m][0],dp[bas][m][1]);
	return 0;
}
