#include <bits/stdc++.h>
#define MAXN 8007
using ll = long long;
using namespace std;
int n,m,fa[MAXN];
int dp[22][1<<18];
int tmp[1<<18];
int calc(int x){
	int i=0;
	while((x>>i)&1)i++;
	return i;	
}
int INF;
void conv(int x,int y){
	for(int S=(1<<n)-1;S>=0;S--)tmp[S]=INF;
	for(int S=(1<<n)-1;S>=0;S--){
		if(dp[x][S]==INF)continue;
		for(int T=0;T<(1<<n);T++){
			if(dp[y][T]==INF)continue;
			tmp[S|T] = max(dp[x][S|T], dp[x][S] + dp[y][T]);
		}
	}
	for(int S=(1<<n)-1;S>=0;S--)dp[x][S]=tmp[S];
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++) cin>>fa[i];
	memset(dp,-0x3f,sizeof dp);
	INF = dp[0][0];
	for(int i=1;i<=n;i++)dp[i][0]=0;
	for(int i=n;i>=1;i--){
		for(int S=(1<<n)-1;S>=0;S--){
			for(int j=0;j<n;j++){
				if(~(S>>j)&1)continue;
				if(dp[i][S^(1<<j)]!=INF) dp[i][S]=max(dp[i][S], dp[i][S^(1<<j)]+calc(S));
			}
		}
		conv(fa[i],i);
	}
	int ans = 0;
	for(int S=0;S<(1<<n);S++){
		ans = max(ans,dp[1][S]);
	}
	cout<<ans<<"\n";
}
int main(){
#ifndef SVK
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
#endif
	int T; cin>>T; while(T--)solve();
	return 0;
}

