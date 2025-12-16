#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10,inf=1e9;
int n,m,f[N],dp[19][(1<<18)+10],tmp[(1<<19)+1];
vector<int>e[N];
void dfs(int a,int fa){
	for(int s=0;s<(1<<n);s++)dp[a][s]=-inf;
	for(int i=0;i<n;i++)dp[a][1<<i]=0;
	for(int to:e[a]){
		if(to==fa)continue;
		dfs(to,a);
		for(int s=0;s<(1<<n);s++)tmp[s]=-inf;
		for(int s1=(1<<n);s1>=0;s1--){
			if(dp[a][s1]==-inf)continue;
			for(int s2=(1<<n)-1;s2>=0;s2--){
				if(dp[to][s2]==-inf)continue;
				tmp[s1|s2]=max(tmp[s1|s2],dp[a][s1]+dp[to][s2]);
			}
		}
		for(int s=0;s<(1<<n);s++)dp[a][s]=tmp[s];
	}
	for(int s=0;s<(1<<n);s++){
		if(dp[a][s]==-inf)continue;
		int I=0;
		while((s>>I)&1)I++;
		dp[a][s]+=I;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	int T;cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2;i<=n;i++){
			cin>>f[i];
			e[f[i]].push_back(i);
		}
		if(n<=18){
			dfs(1,0);
			int ans=0;
			for(int s=0;s<(1<<n);s++)ans=max(ans,dp[1][s]);
			cout<<ans<<"\n";
			continue;
		} 
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
