#include<bits/stdc++.h>
using namespace std;
const int inf=0x3f3f3f3f;
int dp[1000010][19],dp2[1000010];
vector<int>use[19],use2;
int t;
int n,m;
vector<int>g[8010];
int dep[8010];
void dfs(int u,int f){//cout<<u<<" "<<f<<'\n';
	dep[u]=dep[f]+1;
	for(int i=0;i<n;i++){
		dp[(1<<i)][u]=0;
		use[u].push_back(1<<i);
	}
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v!=f){
			dfs(v,u);
			for(int j=0;j<use[u].size();j++){
				for(int k=0;k<use[v].size();k++){
					int j1=use[u][j],k1=use[v][k];
					dp2[j1|k1]=max(dp2[j1|k1],dp[j1][u]+dp[k1][v]);
					use2.push_back(j1|k1);
				}
			}
			vector<int>().swap(use[u]);
			sort(use2.begin(),use2.end());
			use2.erase(unique(use2.begin(),use2.end()),use2.end());
			for(int j=0;j<use2.size();j++){
				dp[use2[j]][u]=dp2[use2[j]];
				dp2[use2[j]]=-inf;
				use[u].push_back(use2[j]);
			}
			vector<int>().swap(use2);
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
			vector<int>().swap(use[i]);
		}

	}
}
