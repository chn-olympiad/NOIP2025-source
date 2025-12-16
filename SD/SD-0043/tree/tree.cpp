#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m;
vector<int>G[N];
int dp[15][1<<15];
int calc[1<<15];
int g[1<<15];
void dfs(int u,int f){
	dp[u][0]=0;
	dp[u][1]=1;
	for(int i=1;i<=n;++i) dp[u][1<<i]=0;
	for(auto v:G[u]){
		if(v==f) continue;
		dfs(v,u);
		for(int s=0;s<(1<<n);++s) g[s]=dp[u][s],dp[u][s]=-0x3f3f3f3f;
		for(int s=0;s<(1<<n);++s){
			for(int t=0;t<(1<<n);++t){
				dp[u][s|t]=max(dp[u][s|t],g[s]+dp[v][t]+calc[s|t]-calc[s]);
			}
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	std::ios::sync_with_stdio(0),cin.tie(0);
	for(int s=0;s<(1<<13);++s){
		if(s==(1<<n)-1) calc[s]=n+1;
		else{
			for(int i=0;i<=13;++i){
				if(!(s>>i&1)) {
					calc[s]=i;
					break;
				}
			}
		}
	}
	cin>>T;	
	while(T--){
		memset(dp,0xc0,sizeof dp);
		cin>>n>>m;
		for(int i=1;i<=n;++i) G[i].clear();
		for(int i=2;i<=n;++i){
			int p;
			cin>>p;
			G[i].push_back(p);
			G[p].push_back(i);
		} 
		if(m==1){
			cout<<n+1<<"\n";
			continue; 
		}
		dfs(1,0);
		int ans=0;
		for(int s=0;s<(1<<n);++s) ans=max(ans,dp[1][s]);
		cout<<ans<<"\n";
	}
	return 0;
}

