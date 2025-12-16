#include<bits/stdc++.h>
using namespace std;
int ans;
const int N = 100;
int t[N];
int f[N];
int q[N][N];
vector<int> e[N];
int n;
int calc(int p)
{
	int res=0;
	for(auto i:e[p])
	{
		res+=calc(i);
		for(int j=0;j<n;j++)
		{
			q[p][j]+=q[i][j];
		}
	}
	q[p][t[p]]++;
	for(int i=0;i<n;i++)
	{
		if(q[p][i]==0) 
		{
			return res+i;
		}
	}
	return n;
}
void dfs(int i)
{
	if(i==n+1)
	{
		ans=max(ans,calc(1));
		for(int i=1;i<=n;i++)
			for(int j=0;j<n;j++) q[i][j]=0;
		
	}
	else
	{
		for(int j=0;j<n;j++) t[i]=j,dfs(i+1);
	}
	
}
int m;
void solve()
{
	ans=0;
	for(int i=1;i<=n;i++) e[i].clear();
	cin>>n>>m;
	for(int i=2;i<=n;i++) cin>>f[i];
	for(int i=2;i<=n;i++) e[f[i]].push_back(i);
	dfs(1);cout<<ans<<'\n';
}
int T;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)solve();
	return 0;
}

