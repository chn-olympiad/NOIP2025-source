#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e3+10; 
int t,n,m,p[N],sz[N],ans,res,cnt[N][N];
vector<int> e[N];
void dfs2(int x,int dep)
{
	cnt[x][sz[x]]++;
	for(int i=0;i<e[x].size();i++)
	{
		int v=e[x][i];
		dfs2(v,dep+1);
		for(int j=0;j<=n;j++) 
		{
			cnt[x][j]+=cnt[v][j];	
		}
	}
	for(int i=0;i<=n+1;i++) 
	{
		if(cnt[x][i]==0) 
		{
			res+=i;
			return;
		}
	}
}
void dfs(int x)
{
	if(x==n+1)
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=n;j++) cnt[i][j]=0;
		}
		res=0;
		dfs2(1,0);
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<=n;i++) 
	{
		sz[x]=i;	
		dfs(x+1);
		sz[x]=0;
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			e[i].clear();
		}
		for(int i=2;i<=n;i++) 
		{
			cin>>p[i];
			e[p[i]].push_back(i);
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
