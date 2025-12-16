#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define INF 1e12
using namespace std;
const int N=8005;
int t,n,m;
vector<int> ve[N];
int c[N],d[N];
int dp[N][805],f[N]; 
void dfs(int u){
	int cnt=0;
	for(int v:ve[u]){
		d[v]=d[u]+1;
		dfs(v);
		cnt+=f[v];
//		cout<<u<<" "<<v<<" "<<f[v]<<" "<<cnt<<"\n";
	}
	for(int v:ve[u]){
		for(int x=0;x<=m+1;x++){
			if(x)dp[u][x]=max(dp[u][x],dp[v][x-1]+cnt-f[v]+(x+1));
//			cout<<"bnu "<<u<<" "<<x<<" "<<dp[u][x]<<"\n";
			dp[u][x]=max(dp[u][x],dp[v][x]+cnt-f[v]+(x+1));
//			cout<<"hzy "<<u<<" "<<x<<" "<<dp[u][x]<<" "<<dp[v][x]<<" "<<cnt<<" "<<f[v]<<"\n";
			f[u]=max(f[u],dp[u][x]); 
		}
	}
	if(ve[u].size()==0){
		dp[u][0]=1;
		f[u]=1;
		for(int x=1;x<=m+1;x++){
			dp[u][x]=0;
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(m==1){
			cout<<n<<"\n";
			continue;
		} 
		for(int i=1;i<=n;i++){
			f[i]=0;
			ve[i].clear();
		}
		for(int i=2,x;i<=n;i++){
			cin>>x;
			ve[x].push_back(i);
		}
		memset(dp,-0x3f,sizeof dp);
		dfs(1);
		int ans=0;
		for(int x=0;x<=m;x++){
			ans=max(ans,dp[1][x]);
		}
		cout<<ans+1<<"\n";
	}
	return 0;
}
/*
1
7 2
1 1 2 2 2 3

*/

