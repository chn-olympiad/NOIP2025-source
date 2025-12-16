#include<bits/stdc++.h>
using namespace std;
const int inf=0x3f3f3f3f;
int dp[1000010][19],dp2[1000010];
int t;
int n,m;
vector<int>g[8010];
int dep[8010];
void dfs(int u,int f){
	dep[u]=dep[f]+1;
	for(int i=0;i<n;i++){
		dp[(1<<i)][u]=0;
	}
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v!=f){
			dfs(v,u);
			for(int j=0;j<(1<<n);j++){
				for(int k=0;k<(1<<n);k++){
					dp2[j|k]=max(dp2[j|k],dp[j][u]+dp[k][v]);
				}
			}
			for(int j=0;j<(1<<n);j++){
				dp[j][u]=dp2[j];
				dp2[j]=-inf;
			}
		}
	}
	for(int i=0;i<(1<<n);i++){
		if(i==0){
			dp[i][u]=dp[i][u]+1;
		}else{
			dp[i][u]=dp[i][u]+__builtin_ctz(i+1);
		}
		dp2[i]=-inf;
	}
}
signed main(){
	freopen("tree2.in","r",stdin);
	//freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>t;/*
	for(int i=1;i<=20;i++){
		cout<<i<<":"<<__builtin_ctz(i)<<'\n';
	}*/
	while(t--){
		cin>>n>>m;
		memset(dp2,-0x3f,sizeof(dp2));memset(dp,-0x3f,sizeof(dp)); 
		for(int i=2;i<=n;i++){
			int v;
			cin>>v;
			g[i].push_back(v);
			g[v].push_back(i);
		}
		dep[0]=-1;
		dfs(1,0);
		int ans=0;/*
		for(int i=1;i<=n;i++){
			cout<<i<<":";
			for(int j=0;j<(1<<n);j++){
				cout<<dp[j][i]<<" ";
			}
			cout<<'\n';
		}*/
		for(int i=0;i<(1<<n);i++){
			ans=max(ans,dp[i][1]);
		}
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++){
			vector<int>().swap(g[i]);
		}
	}
}  
