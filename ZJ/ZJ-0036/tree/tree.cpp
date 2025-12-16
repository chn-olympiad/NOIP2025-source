#include<bits/stdc++.h>
#define F(i,l,r) for(int i=(l),i##end=(r);i<=i##end;++i)
#define G(i,l,r) for(int i=(l),i##end=(r);i>=i##end;--i)
#define pii pair<int,int>
#define mp make_pair
#define x first
#define y second
#define ep emplace_back
using namespace std;
constexpr int N=8009;
int fa[N];
vector<vector<int>> dp[N];
int sz[N];
int tmp1[N][N];
int tmp2[N][N];
int tmp[N][N];
vector<int> E[N];
int n,m;
vector<vector<int>> merge(vector<vector<int>> A,vector<vector<int>> B)
{
	int szx=A.size()-1,szu=B.size()-1;
	vector<vector<int>> res(szx+szu+1,vector<int>(min(m+1,szx+szu+1),-1e9));
	F(i,0,szx)F(j,0,szx)tmp1[i][j]=A[i][j];
	F(i,0,szu)F(j,0,szu)tmp2[i][j]=B[i][j];
	F(i,1,max(szu,szx))F(j,0,min(m,szx))tmp1[i][j]=max(tmp1[i][j],tmp1[i-1][j]);
	F(i,1,max(szu,szx))F(j,0,min(m,szu))tmp2[i][j]=max(tmp2[i][j],tmp2[i-1][j]);
	F(i,0,szx)F(j,0,min(m,szx))F(l,0,min(m,szu))tmp[i][j+l]=max(tmp[i][j+l],A[i][j]+tmp2[i][l]);
	F(i,0,szu)F(j,0,min(m,szx))F(l,0,min(m,szu))tmp[i][j+l]=max(tmp[i][j+l],tmp1[i][j]+B[i][l]);
	szx+=szu;
	F(i,0,szx)F(j,0,min(m,szx))res[i][j]=tmp[i][j],tmp[i][j]=tmp1[i][j]=tmp2[i][j]=-1e9;
	return res;
}
void dfs(int x)
{
	sz[x]=1;
	dp[x].ep(vector<int>(2,-1e9));
	dp[x].ep(vector<int>(2,-1e9));
	dp[x][0][1]=0;
	priority_queue<pii> q;
	q.push(mp(-1,x));
	for(auto u:E[x])
	{
		dfs(u);
		q.push(mp(-sz[u],u));
	}
	while(q.size()!=1)
	{
		int u=q.top().y;q.pop();
		int v=q.top().y;q.pop();
		if(v==x)swap(u,v);
		dp[u]=merge(dp[u],dp[v]);
		sz[u]+=sz[v];
		q.push(mp(-sz[u],u));
		dp[v].clear();
	}
	F(i,0,sz[x]-1)F(j,1,min(m,sz[x]))dp[x][i+1][j-1]=max(dp[x][i+1][j-1],dp[x][i][j]);
	F(i,0,sz[x])F(j,0,min(m,sz[x]))dp[x][i][j]+=i;
}
void solve()
{
	memset(tmp,-0x3f,sizeof tmp);
	memset(tmp1,-0x3f,sizeof tmp1);
	memset(tmp2,-0x3f,sizeof tmp2);
	cin>>n>>m;m+=10;
	m=100000000/n/n;
	F(i,2,n)cin>>fa[i],E[fa[i]].ep(i);
	dfs(1);
	int ans=0;
	F(i,0,n)ans=max(ans,dp[1][i][0]);
	cout<<ans<<'\n';
	F(i,1,n)E[i].clear();
	F(i,1,n)dp[i].clear();
}
int main()
{
	assert(freopen("tree.in","r",stdin));
	assert(freopen("tree.out","w",stdout));
	int t;
	cin>>t;
	while(t--)solve();
	return 0;
}
