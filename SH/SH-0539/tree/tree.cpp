#include<iostream>
#include<cstdio>
#include<queue>
#include<vector>
#include<cstring>
using namespace std;
int n,m; 
int cnt[20],cur[20];
bool f[20],vis[20][20];
int a[20],p[20];
vector<int> g[20];
int ans=0;
void bfs()
{
	queue<int> q;
	memset(vis,0,sizeof(vis));
	memset(cur,0,sizeof(cur));
	for(int i = 1;i <= n;i++)
	{
		if(!f[i])q.push(i);
	}	
	int sum=0;
	while(q.size())
	{
		int x=q.front();
		q.pop();
		vis[x][a[x]]=1;
		cur[p[x]]++;
		for(int y:g[x])
		{
			for(int i = 0;i <= n;i++)
			{
				if(vis[y][i]==1)vis[x][i]=1;
			}
		}
		for(int i = 0;i <= n;i++)
		{
			if(!vis[x][i])
			{
				sum+=i;
				break;
			}
		}
		if(p[x]!=0&&cur[p[x]]==cnt[p[x]])q.push(p[x]);
	}
	ans=max(ans,sum);
}
void dfs(int step)
{
	if(step>n)
	{
		bfs();
		return;
	}
	for(int i = 0;i <= n-1;i++)
	{
		a[step]=i;
		dfs(step+1);
		a[step]=0;
	}
}
void solve()
{
	cin>>n>>m;
	memset(f,0,sizeof(f));
	memset(a,0,sizeof(a));
	memset(cnt,0,sizeof(cnt));
	for(int i = 1;i <= n;i++)
	{
		g[i].clear(); 
	}
	for(int i = 2;i <= n;i++)
	{
		cin>>p[i];
		f[p[i]]=1;
		cnt[p[i]]++;
		g[p[i]].push_back(i);
	}
	dfs(1);
	cout<<ans<<endl;
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
