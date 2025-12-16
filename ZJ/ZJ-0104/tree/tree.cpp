#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=370,M=998244353;
int n,m,ans,_,si[N],dp[N][N][N],g[N][N];
vector<int> e[N];
void Max(int &a,int b){
	a=max(a,b);
}
void dfs(int u){
	si[u]=1;
	for(int i=0;i<=n;i++)
		dp[u][i][i]=0;
	for(auto v:e[u]){
		dfs(v);
		si[u]+=si[v];
		for(int i=0;i<=n;i++)
			for(int j=i;j<=n;j++)
				g[i][j]=dp[u][i][j],
				dp[u][i][j]=-1e15;
		for(int l=0;l<=n;l++)
			for(int r=l;r<=n;r++)
				for(int p=0;p<=r+1;p++)
					for(int q=max(p,l-1);q<=n;q++)
						Max(dp[u][min(l,p)][max(r,q)],g[l][r]+dp[v][p][q]);
	}
	for(int i=0;i<=n;i++)
		dp[u][0][i]+=i+1;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>_;
	while(_--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			e[i].clear();
			for(int j=0;j<=n;j++)
				for(int k=0;k<=n;k++)
					dp[i][j][k]=-1e15;
		}
		for(int i=2,p;i<=n;i++)
			cin>>p,
			e[p].push_back(i);
		dfs(1);
		for(int i=0;i<=n;i++)
			for(int j=i;j<=n;j++)
				ans=max(ans,dp[1][i][j]);
		cout<<ans<<'\n';
	}
	return 0;
}
