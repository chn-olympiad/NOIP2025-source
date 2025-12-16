#include <bits/stdc++.h>
using namespace std;
namespace YSY{
	const int N=20;
	int Test,n,m,prt[N],Mex[1<<21],dp[N][1<<21],tmp[1<<21];
	vector<int> E[N];
	void dfs(int u){
		for(int S=0;S<(1<<(n+2));S++) dp[u][S]=-1e9;
		for(int i=0;i<=n+1;i++) dp[u][1<<i]=0;
		for(int v:E[u]){
			dfs(v);
			for(int S=0;S<(1<<(n+2));S++) tmp[S]=-1e9;
			for(int S=0;S<(1<<(n+2));S++)
				for(int T=0;T<(1<<(n+2));T++)
					tmp[S|T]=max(tmp[S|T],dp[u][S]+dp[v][T]);
			for(int S=0;S<(1<<(n+2));S++) dp[u][S]=tmp[S];
		}
		for(int S=0;S<(1<<(n+2));S++) dp[u][S]+=Mex[S];
	}
	inline void Main(){
		cin>>Test;
		while(Test--){
			for(int i=1;i<=n;i++) E[i].clear();
			memset(dp,-0x3f,sizeof dp);
			cin>>n>>m;
			for(int i=2;i<=n;i++) cin>>prt[i],E[prt[i]].push_back(i);
			for(int S=0;S<(1<<(n+2));S++)
				for(int j=0;j<n+2;j++)
					if(S>>j&1^1){Mex[S]=j;break;}
			dfs(1);
			int ans=0;
			for(int S=0;S<(1<<(n+2));S++) ans=max(ans,dp[1][S]);
			cout<<ans<<'\n';
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	YSY::Main();
	return 0;
}

