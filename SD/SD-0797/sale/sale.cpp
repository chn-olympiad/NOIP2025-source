#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
using namespace std;
int n,m,ans,w[1005],a[1005],vis[1005],dp[13][23];
pair<double,pair<int,int> > xjb[1005];
int Xans(){
	int xans=0,W=m;
	for(int i=1;i<=n;i++){
		xjb[i].fi=1.0*a[i]/w[i];
		xjb[i].se.fi=a[i];
		xjb[i].se.se=i;
	}
	sort(xjb+1,xjb+1+n);
	for(int i=n;i>=1;i--){
		if(W-w[xjb[i].se.se]>=0){
			W-=w[xjb[i].se.se];
			xans+=xjb[i].se.fi;
		}
	}
	return xans;
}
int beibao(){
	int bans=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]);
		}
		for(int j=w[i]-1;j>0;j--){
			dp[i][j]=dp[i-1][j];
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			bans=max(dp[i][j],bans);
		}
	}
	return bans;
}
inline void dfsw(int dep){
	if(dep==n+1){
		memset(dp,0,sizeof(dp));
		if(beibao()==Xans())
			ans++;
		return ;
	}
	for(int i=1;i<=2;i++){
		w[dep]=i;
		dfsw(dep+1);
		w[dep]=0;
	} 
	return ;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		ans=0;
		dfsw(1);
		cout<<ans<<'\n';
	}
	return 0;
}
