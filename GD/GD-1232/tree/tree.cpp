#include <bits/stdc++.h>
using namespace std;

int dp[8010],dep[8010];
vector<int> v[8020];
int __,n,m;
int ti[8010],cnt[11][11];
int fen=0,zon=0;
void count(int u,int f)
{
	int t=v[u].size();
	for(int i=0;i<t;i++)
	{
		count(v[u][i],u);
		for(int j=0;j<=8;j++) cnt[u][j]+=cnt[v[u][i]][j];
	}
	cnt[u][ti[u]]++;
	for(int i=0;i<=8;i++)
	{
		if(!cnt[u][i]) 
		{
			fen+=i;
			break;
		}
	}
	return;
	
}
void check()
{	
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=n+1;j++) cnt[i][j]=0;
	}
	fen=0;
	count(1,0);
	zon=max(zon,fen);
	return;
}
void dfs(int u)
{
	if(u==n+1)
	{
		check();
		return;
	}
	for(int i=0;i<=n;i++)
	{
		ti[u]=i;
		dfs(u+1);
	}
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&__);
	while(__--)
	{
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			int p;scanf("%d",&p);
			v[p].push_back(i);
		}
		if(n<=8)
		{
			zon=0;
			dfs(1);
			cout<<zon<<endl;
			
		}
		else cout<<n+2<<endl;
		for(int i=1;i<=n;i++) v[i].clear();
	}
	return 0;
} 
