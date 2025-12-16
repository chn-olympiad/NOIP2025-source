#include<bits/extc++.h>
using int64=long long;
using float64=double;
using float128=long double;
constexpr int maxN = int(1e3)+5;
int64 dp[int(1e4)+5][2],x[maxN],y[maxN],n,m;int64 ans=INT_MIN;
int64 f(int64 z,int64 i){
	if(z%2==0){
		return (z/2)*(x[i]+y[i]);
	}else if(z%2==1){
		return (z/2)*(x[i]+y[i])+x[i];
	}
}

int main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	#ifndef DEBUG
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	#endif
	std::cin>>n>>m;
	for(int i=1;i<=n;i++){
		std::cin>>x[i]>>y[i];
	}
		for(int j=0;j<=m;j++){
			dp[j][0]=INT_MIN+11451;
			dp[j][1]=INT_MIN+11451;
		}

	dp[0][0]=0;
	dp[0][1]=0;
	for(int i=1;i<=n;i++){
		
		for(int j=0;j<=m;j++){
			dp[j][0]=std::max(dp[j][0],dp[j][1]);
			dp[j][1]=std::max(dp[j][0],dp[j][1]);
			if(j-f(2,i)>=0)
			dp[j][0]=std::max(dp[j][0],dp[j-f(2,i)][0]+2);
			if(j-f(1,i)>=0)
			dp[j][1]=std::max(dp[j][1],dp[j-f(1,i)][0]+1);
//			std::cout<<dp[i][j][1]<<' '<<dp[i][j][0]<<'\n';
		}
	}
	for(int j=0;j<=m;j++){
		ans=std::max(ans,std::max(dp[j][0],dp[j][1]));
	}
	std::cout<<ans;
//	std::cout<<'\n'<<dp[n][m][0]<<' '<<dp[n][m][1];
	return 0;
}
