#include<bits/stdc++.h>
#define mk make_pair
using namespace std;
mt19937 engine(chrono::steady_clock().now().time_since_epoch().count());
const int pMod=1;
const int maxM=5;
const int maxN=4e3+5;
const int MAXN=8e3+5;
const long long inf=1e18;
int Add(int x,int y) {
	if((x+=y)>=pMod) x-=pMod;
	return x;
}
int Mul(int x,int y) {
	return 1ll*x*y%pMod;
}
void AddC(int &x,int y) {
	if((x+=y)>=pMod) x-=pMod;
}
void MulC(int &x,int y) {
	x=1ll*x*y%pMod;
}
long long qPow(long long u,long long k) {
	long long Ans=1;
	while(k) {
		if(k&1) Ans=Ans*u%pMod;
		k/=2;
		u=u*u%pMod;
	}
	return Ans;
}
long long inv(long long u) {
	return qPow(u,pMod-2);
}
int t,n,m;
int dep[MAXN],prt[MAXN],siz[MAXN];
vector<int>e[MAXN];
void addEdge(int u,int v)
{
	e[u].emplace_back(v);
}
long long DP[MAXN][MAXN];
vector<vector<long long>>dp[MAXN];
void update(int u,int v)
{
	for(int i=0;i<=siz[u]+siz[v];i++) {
		for(int j=0;j<=dep[u]+1;j++) {
			DP[i][j]=dp[u][i][j],dp[u][i][j]=-inf;
		}
	}
	for(int i=0;i<=siz[u];i++) {
		for(int j=0;j<=siz[v];j++) {
			for(int k=0;k<=dep[u]+1;k++) {
				dp[u][i+j][k]=max(dp[u][i+j][k],DP[i][k]+dp[v][j][0]);
				if(k<=dep[v]) dp[u][i+j][k]=max(dp[u][i+j][k],DP[i][0]+dp[v][j][k]);
			}
		}
	}
	siz[u]+=siz[v];
}
void DFS(int u)
{
	siz[u]=1;
	for(auto v:e[u]) {
		dep[v]=dep[u]+1;
		DFS(v);
		siz[u]+=siz[v];
	}
	dp[u].resize(siz[u]+1);
	for(int i=0;i<=siz[u];i++) {
		dp[u][i].resize(dep[u]+2);
		for(int j=0;j<=dep[u]+1;j++) {
			if(i==1) dp[u][i][j]=0;
			else dp[u][i][j]=-inf;
		}
	}
	siz[u]=1;
	for(auto v:e[u]) update(u,v);
	for(int i=0;i<=siz[u];i++) {
		for(int k=0;k<=dep[u]+1;k++) {
			DP[i][k]=dp[u][i][k];
			dp[u][i][k]=-inf;
		}
	}
	for(int k=1;k<=dep[u]+1;k++) {
		long long res=-inf;
		for(int i=siz[u];i>=0;i--) {
			res=max(res,DP[i][k]+1ll*k*i);
			dp[u][i][k-1]=res-1ll*k*i;
		}
	}
//	for(int i=0;i<=siz[u];i++) {
//		for(int j=0;j<=i;j++) {
//			for(int k=1;k<=dep[u]+1;k++) {
//				dp[u][i-j][k-1]=max(dp[u][i-j][k-1],DP[i][k]+1ll*k*j);
//			}
//		}
//	}
}
long long Solve()
{
	dep[1]=0;
	DFS(1);
	long long Ans=-inf;
	for(int i=0;i<=n;i++) {
		for(int j=0;j<=dep[1];j++) {
			Ans=max(Ans,dp[1][i][j]);
		}
	}
	return Ans;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--) {
		cin>>n>>m;
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++) {
			cin>>prt[i];
			addEdge(prt[i],i);
		}
		cout<<Solve()<<'\n';
	}
	return 0;
}
/*
input:
1
7 2
1 1 2 2 2 3
output:
13
*/
