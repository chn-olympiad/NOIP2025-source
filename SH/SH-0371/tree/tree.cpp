#include<bits/stdc++.h>
const int maxn=8003;
int n,m;
std::vector<int> G[maxn];
std::vector<int> have[20];
int ppcnt(int x){
	int res=0;
	while(x) {
		res+=x%2;
		x/=2;
	}
	return res;
}
int my_mex(int x){
	for(int o=0;o<n;o++){
		if(!((1<<o)&x)) return o;
	}
	return n;
}
int dp[19][262150],tmp[262150],sz[8003];
void dfs(int u){
	for(int s=0;s<(1<<n);s++){
		dp[u][s]=-1e9;
	}
	sz[u]=1;
	for(int o=1;o<(1<<n);o*=2){
		dp[u][o]=0;		
	}
	for(int v:G[u]){
		dfs(v);
		for(int s:have[sz[u]+sz[v]]) tmp[s]=-1e9;
		for(int left:have[sz[u]]){
			for(int right:have[sz[v]]){
				tmp[left|right]=std::max(tmp[left|right],dp[u][left]+dp[v][right]);
			}
		}
		for(int s:have[sz[u]+sz[v]]) dp[u][s]=tmp[s];
		sz[u]+=sz[v];
	}
	for(int s:have[sz[u]]){
//		if(dp[u][s]>=0)std::cout<<u<<" "<<s<<" "<<dp[u][s]<<"\n";
//		std::cout<<s<<" "<<my_mex(s)<<"\n";
		dp[u][s]+=my_mex(s);
//		if(n==7)	std::cout<<u<<" "<<s<<" "<<dp[u][s]<<"\n";
//		if(dp[u][s]>=0)std::cout<<u<<" "<<s<<" "<<dp[u][s]<<"\n";

	}
}
void solve(){
	std::cin>>n>>m;
	for(int i=1;i<=n;i++) G[i].clear();
	for(int i=2;i<=n;i++){
		int p; std::cin>>p;
		G[p].push_back(i);
	}
	if(n<=18){
		for(int i=1;i<=n;i++) have[i].clear();
		for(int s=0;s<(1<<n);s++){
			int lim=ppcnt(s);
			for(int i=lim;i<=n;i++) have[i].push_back(s);
		}
	//	for(int i=1;i<=5;i++){
	//		for(int s:have[i]) std::cout<<s<<" ";
	//		std::cout<<"\n";
	//	}
	//	for(int i=1;i<=n;i++){
	//		for(int v:G[i]) std::cout<<v<<" ";
	//		std::cout<<"\n";
	//	}
		dfs(1);
		int best=0;
		for(int s=1;s<(1<<n);s++){
			best=std::max(best,dp[1][s]);
		}
		std::cout<<best<<"\n";
		return;
	}
	else if(m==1){
		std::cout<<n+1<<"\n";
	}
	else if(m==2){
/*		int ans2=0;
		for(int i=2;i<=n;i++){
			if(G[i].empty()) continue;
			ans2+=G[i].size()+2;
		}
		int max=0;
		for(int v:G[1]){
			max=std::max(max,(int)G[v].size()+1);
		}
		ans2+=max;
		std::cout<<ans2<<"\n";
		return;
		*/
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int t; std::cin>>t; while(t--) solve();
}

