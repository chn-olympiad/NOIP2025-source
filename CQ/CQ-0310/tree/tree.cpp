#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,b[100010],dep[100010],ans;
vector<int>a[100010],sj;
vector<vector<int>>dp[8010];
void dfs(int i){
//	printf("%d ",i);
	b[i]=1;
	for(auto j:a[i]){
		dfs(j);
		b[i]+=b[j];
	}
	int x=0;
	sj.clear();
	for(int j=0;j<=b[i];j++){
		sj.push_back(0);
	}
	for(int j=0;j<=b[i];j++){
		dp[i].push_back(sj);
	}
	for(auto j:a[i]){
		x+=b[j];
		for(int k=0;k<=x;k++){
			for(int l=0;l<=x;l++){
				for(int k1=0;k1<=b[j];k1++){
					for(int l1=0;l1<=b[j];l1++){
//						for(int sum=0;sum<=l+l1;sum++){
//							dp[i][max(k,k1)][sum]+=dp[j][k1][l1];
//						}
						dp[i][max(k,k1)][l+l1]+=dp[j][k1][l1];
					}
				}
//				dp[i][k]=max(dp[i][k],dp[i][k-l]+dp[j][l]);
			}
		}
	}
	for(int j=x;j>=0;j--){
		for(int k=0;k<=x;k++){
			for(int l=0;l<k&&k-l<=j;l++){
				int x=k-l;
				dp[i][j][k]=max(dp[i][j-x][l],dp[i][j][k]);
			}
		}
	}
	x++;
	for(int j=x;j>=0;j--){
		for(int k=x;k>=0;k--){
			dp[i][j][k]=max({dp[i][j][k],dp[i][j-1][k],dp[i][j][k-1]});
		}
	}
	for(int j=x;j>=0;j--){
		for(int k=0;k+j<=n;k++){
			dp[i][j][k]+=j;
			ans=max(ans,dp[i][j][k]);
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	for(;t--;){
		ans=0;
		for(int i=1;i<=n;i++){
			b[i]=dep[i]=0;
			a[i].clear();
			dp[i].clear();
		}
		scanf("%lld",&n,&m);
		dep[1]=1;
		for(int i=2;i<=n;i++){
			int x;
			scanf("%lld",&x);
			a[x].push_back(i);
			dep[i]=dep[x]+1;
		}
		dfs(1);
		printf("%lld\n",ans);
	}
}
/*
1
5 2
1 1 2 2
*/
