#include<bits/stdc++.h>
using namespace std;

//typedef long long ll;
#define int long long

const int N=8005,mod=998244353;
const int inf=0x3f3f3f3f3f3f3f3f;
#define a first
#define b second
#define pb push_back

int T;
int n,m;
vector<int> G[N];
int dp[15][1<<15];
int tmp[15][1<<15];
void dfs(int u){
	for(auto v:G[u])dfs(v);
//	for(int i=0;i<n;i++)dp[u][1<<i]=0;
	dp[u][0]=0;
	for(auto v:G[u]){
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<(1<<n);j++){
				dp[u][i|j]=max(dp[u][i|j],dp[u][i]+dp[v][j]);
			}
		}
	}
	for(int i=0;i<(1<<n);i++){
		for(int j=0;j<n;j++){
			int s=i|(1<<j);
			int f1=0,f2=0;
			for(int k=0;k<n;k++)if(!(i&(1<<k)))f1=k;
			for(int k=0;k<n;k++)if(!(s&(1<<k)))f2=k;
			tmp[u][s]=max(tmp[u][s],dp[u][i]+f1>0?f1-1:0);
			if(f1!=f2){
				tmp[u][s]=max(tmp[u][s],dp[u][i]+f2>0?f2-1:0);
			}
		}
	}
	for(int i=0;i<(1<<n);i++)dp[u][i]=max(dp[u][i],tmp[u][i]);
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)G[i].clear();
	for(int i=2;i<=n;i++){
		int p;
		cin>>p;
		G[p].pb(i);
	}
	memset(dp,0xcf,sizeof dp);
	dfs(1);
	int ans=0;
	for(int i=0;i<(1<<n);i++)ans=max(ans,dp[1][i]);
	cout<<ans<<"\n";
}
signed main(){
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>T;
	
	while(T--)solve(); 

	return 0;
} 
