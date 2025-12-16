#include <bits/stdc++.h>

using namespace std;

//#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define pb emplace_back
#define piii pair<int,pair<int,int>>
#define fi first
#define se second

const int N=370,mod=998244353;

int t,n,m;

int p[N],dp[N][N][N],siz[N],mx;//以i为根，mex为j最大值,空出k个点 

vector<int> f[N];

void dfs(int p){
	siz[p]=1;
	memset(dp[p],-0x1f,sizeof dp[p]);
	dp[p][0][1]=0;
	dp[p][1][0]=1;
	for(int v:f[p]){
		dfs(v);
		for(int i=0;i<=siz[v];i++){
			for(int j=0;j<=siz[p];j++)
			for(int j1=0;j1<=siz[v];j1++)
			for(int k=0;k<=siz[p];k++)
			for(int k1=0;k1<=siz[v];k1++)
			for(int p=0;p<=k1;p++)
			dp[p][max(j,j1)+p][k+k1-p]=max(dp[p][max(j,j1)+p][k+k1-p],dp[p][j][k]+dp[v][j1][k1]+max(j,j1)+p),
			mx=max(mx,dp[p][max(j,j1)+p][k+k1-p]);
		}
		siz[p]+=siz[v];
	}
	if(f[p].empty()){
		dp[p][1][0]=1;
		dp[p][0][1]=0;
		return ;
	}
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;for(int i=2;i<=n;i++){
			cin>>p[i];
			f[p[i]].pb(i);
		}
		mx=0;
		if(m==2){
			cout<<n+1<<"\n";
			continue;
		}
		memset(dp,0,sizeof dp);
		dfs(1);
		cout<<mx<<"\n";
	}
	return 0;
}
