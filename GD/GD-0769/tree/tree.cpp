#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=4e3+10,inf=1e9;
ll dp[N][N],n,m,f[N];
int siz[N];
vector<int> g[N];
void dfs(int u){
	siz[u]=1;
	for(int i=1;i<=n;i++){
		dp[u][i]=0;
	}
	dp[u][0]=1;
	for(int v:g[u]){
		if(v==f[u])continue;
		dfs(v);
		siz[u]+=siz[v];
	}
	for(int i=1;i<=siz[u];i++){
		for(int v:g[u]){
			if(v==f[u])continue;
			ll maxv=-1,s=0;
			for(int vv:g[u]){
				if(vv==f[u]||vv==v)continue;
				for(int j=0;j<min(i,siz[vv]+1);j++){
					maxv=max(maxv,dp[vv][j]);
				}
				s+=maxv;
			}
			dp[u][i]=max(dp[u][i],dp[v][i-1]+s+i);
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	//freopen("tree3.in","r",stdin);
	//freopen("ans.ans","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;cin>>T;
	while(T--){
		int n,m;cin>>n>>m;
		for(int i=1;i<=n;i++){
			g[i].clear();
			siz[i]=0;
			for(int j=1;j<=n;j++)dp[i][j]=0;
		}
		f[1]=0;
		for(int i=2;i<=n;i++){
			cin>>f[i];
			g[i].push_back(f[i]);
			g[f[i]].push_back(i);
		}
		dfs(1);
		ll ans=-1;
		/*for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				cout<<"dp["<<i<<"]["<<j<<"]="<<dp[i][j]<<" ";
			}
			cout<<"\n";
		}*/
		for(int i=1;i<=n;i++){
			ans=max(ans,dp[1][i]);
		} 
		cout<<ans<<"\n";
	}
	return 0;
}
/*5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
