#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e3+5;
int n,m,a[N],w[N],dp[N][N],ans;
void dfs(int now){
	if(now>n){
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++)
			for(int j=m;j>=w[i];j--)
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]*w[i]);
		int sum=0,awa=m;
		for(int i=n;i>=1;i--) if(awa>=a[i]*w[i]) sum+=a[i]*w[i],awa-=w[i];
		ans+=(sum==dp[n][m]);
		ans%=998244353;return;
	}w[now]=1;
	dfs(now+1);
	w[now]=2,a[now]/=2;
	dfs(now+1);
}
signed main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof a);
		memset(w,0,sizeof w);
		memset(dp,0,sizeof dp);
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i],a[i]*=2;
		dfs(1);
		printf("%lld\n",ans);
	}
}
