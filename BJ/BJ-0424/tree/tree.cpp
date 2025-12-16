#include<bits/stdc++.h>
using namespace std;

const int N=8e3,N_=120,inf=1e9;

int t;
int n,m;
int f[N+5];
vector<int> mp[N+5];

int sz[N+5];
int dp[2][N_+5][N_+5][N_+5];
int pr[N_+5][N_+5][N_+5];

void mrg(int x,int y){
	for(int i=0;i<=n;++i){
		for(int j1=sz[x];j1>=0;--j1){
			for(int j2=sz[y];j2>=0;--j2){
				dp[1][x][i][j1+j2]=max(dp[1][x][i][j1+j2],max(dp[1][x][i][j1]+pr[y][min(i,sz[y])][j2],dp[0][x][i][j1]+dp[1][y][i][j2]));
				dp[0][x][i][j1+j2]=max(dp[0][x][i][j1+j2],dp[0][x][i][j1]+pr[y][min(i,sz[y])][j2]);
			}
		}
	}
	return;
}

void dfs(int x){
	for(int i=0;i<=n;++i){
		for(int j=0;j<=n;++j){
			dp[0][x][i][j]=-inf;
			dp[1][x][i][j]=-inf;
		}
		dp[0][x][i][1]=0;
	}
	dp[1][x][0][1]=0;
	sz[x]=1;
	for(int i=0;i<mp[x].size();++i){
		dfs(mp[x][i]);
	}
	for(int i=0;i<mp[x].size();++i){
		mrg(x,mp[x][i]);
		sz[x]+=sz[mp[x][i]];
	}
	for(int i=1;i<=sz[x];++i){
		for(int j=sz[x]-1;j>=0;--j){
			dp[1][x][i][j]=max(dp[1][x][i][j],dp[1][x][i-1][j+1]);
		}
	}
	for(int i=0;i<=sz[x];++i){
		for(int j=0;j<=sz[x];++j){
			dp[1][x][i][j]+=i;
		}
	}
	for(int j=0;j<=sz[x];++j){
		pr[x][0][j]=dp[1][x][0][j];
		for(int i=1;i<=sz[x];++i){
			pr[x][i][j]=max(pr[x][i-1][j],dp[1][x][i][j]);
		}
	}
	return;
}

int solve(){
	dfs(1);
	return pr[1][n][0];
}

int a[N+5];

void dfs2(int x){
	sz[x]=1;
	for(int i=0;i<mp[x].size();++i){
		dfs2(mp[x][i]);
		sz[x]+=sz[mp[x][i]];
	}
	return;
}

int cnt;

void dfs2_(int x){
	int mxsz=0;
	for(int i=0;i<mp[x].size();++i){
		mxsz=max(mxsz,sz[mp[x][i]]);
	}
	cnt+=mxsz+1;
	for(int i=0;i<mp[x].size();++i){
		dfs2_(mp[x][i]);
	}
	return;
}

int solve2(){
	cnt=0;
	dfs2(1);
	dfs2_(1);
	return cnt;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;++i){
			cin>>f[i];
			mp[f[i]].push_back(i);
		}
		if(n<=N_){
			cout<<solve()<<'\n';
		}
		else{
			cout<<solve2()<<'\n';
		}
		for(int i=1;i<=n;++i){
			mp[i].clear();
		}
	}
	return 0;
}//answer [40,48] pts
