#include <bits/stdc++.h>
using namespace std;
const int MN=1e5+115;
int n, dp[MN], x[MN], y[MN], m;
void Read(){
	cin>>n>>m;
	for(int i=1; i<=n; ++i) cin>>x[i]>>y[i];
	return;
}
void Solve65pts(){
	memset(dp,-0x3f,sizeof(dp));
	dp[0]=0;
	for(int i=1; i<=n; ++i){
		for(int j=x[i]+y[i]; j<=m; ++j){
			dp[j]=max(dp[j],dp[j-x[i]-y[i]]+2);
		}
	}
	for(int i=1; i<=n; ++i){
		for(int j=m; j>=x[i]; --j){
			dp[j]=max(dp[j],dp[j-x[i]]+1);
		}
	}
	int ans=0;
	for(int i=1; i<=m; ++i) ans=max(ans,dp[i]);
	cout<<ans<<'\n';
	return;
}
void Solve(){
	int minn=0x3f3f3f3f;
	for(int i=1; i<=n; ++i) minn=min(minn,x[i]);
	cout<<(m/minn)<<'\n';
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	Read();
	if(m<=15000) Solve65pts();
	else Solve();
	return 0;
}
/*
人事已尽，天命难违

只能说我技不如人，或者昨天晚上奖励多了

只能勉勉强强写个 70pts

挂了说不定更低

也是只能为别人的省一贡献基数了 
*/
