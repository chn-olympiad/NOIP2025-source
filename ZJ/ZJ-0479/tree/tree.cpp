#include<bits/stdc++.h>
using namespace std;
int t,fa[8050],dp[8050],sum[8050],n,h,vis[8050],dfn[8050],cnt;
vector<int> g[8050];
void dfs(int x){
	vis[x]=1;
	dfn[n-cnt++]=x;
	int y=g[x].size();
	for(int i=0;i<y;i++){
		if(!vis[g[x][i]])
			dfs(g[x][i]);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(dp,0,sizeof(dp));
		memset(sum,0,sizeof(sum));
		memset(vis,0,sizeof(vis));
		memset(dfn,0,sizeof(dfn));
		cnt=0;
		for(int i=0;i<8049;i++){
			g[i].clear();
		}
		cin>>n>>h;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		fa[1]=1;
		dfs(1);
		for(int i=1;i<=n;i++){
			int x=dfn[i];
			int y=g[x].size();
			if(y==0){
				dp[x]=1;
				sum[x]=1;
			}
			else{
				dp[x]=1;
				sum[x]=1;
				int minn=INT_MAX;
				int maxn=0;
				for(int j=0;j<y;j++){
					dp[x]+=dp[g[x][j]];
					sum[x]+=sum[g[x][j]];
					minn=min(sum[g[x][j]],minn);
					maxn=max(sum[g[x][j]],maxn);
				}//cout<<dp[x]<<endl;
				dp[x]+=maxn;//cout<<dp[x]<<endl;
			}
		}
		cout<<dp[1]<<endl;
//		for(int i=1;i<=n;i++){
//			cout<<dp[i]<<' '<<sum[i]<<' '<<dfn[i]<<' '<<g[i].size()<<endl;
//		}
	}
}
