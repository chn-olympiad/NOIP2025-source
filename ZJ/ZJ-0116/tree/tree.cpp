#include<bits/stdc++.h>
using namespace std;
const int N=10;
int t,n,m;
vector<int> g[N];
namespace pts1{
	int c[N],dp[N][8],her,ans;
	void dfs(int u){
		dp[u][c[u]]=1;
		for(int v:g[u]){
			dfs(v);
			for(int i=0;i<n;++i){
				if(dp[v][i])dp[u][i]=1;
			}
		}
		for(int i=0;i<n;++i){
			if(!dp[u][i]){
				her+=i;
				break;
			}
		}
	}
	void col(int now){
		if(now==n+1){
			for(int i=1;i<=n;++i){
				for(int j=0;j<n;++j){
					dp[i][j]=0;
				}
			}
			her=0;
			dfs(1);
			ans=max(ans,her);
			return ;
		}
		for(int i=0;i<n;++i){
			c[now]=i;
			col(now+1);
		}
	}
	void solve(){
		ans=0;
		col(1);
		printf("%d\n",ans);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=2,p;i<=n;++i){
			scanf("%d",&p);
			g[p].push_back(i);
		}
		if(n<=7){
			pts1::solve();
		}
		for(int i=1;i<=n;++i)g[i].clear();
	}
}
