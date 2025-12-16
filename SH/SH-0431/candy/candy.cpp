#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=109,INF=1e18;
ll x[N],y[N],dp[N][N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	cin>>n>>m;
	if(n>100||m>100){
		cout<<"wo bu hui";
		return 0;
	}
	for(ll i=1;i<=n;i++)cin>>x[i]>>y[i];
	for(ll i=0;i<=n;i++)for(ll j=0;j<=m;j++)dp[i][j]=INF;
	dp[0][0]=0;
	for(ll i=1;i<=n;i++){
		for(ll j=0;j<=m;j++){
			for(ll k=0;k<=j;k++){
				dp[i][j]=min(dp[i][j],dp[i-1][j-k]+(k+1)/2*x[i]+k/2*y[i]);
			}
		}
	}
	ll yb=0;
	while(yb<=m&&dp[n][yb]<=m)yb++;
	cout<<yb-1;
	return 0;
}
