#include<bits/stdc++.h>
using namespace std;
const int N=8005;
const int S=8230;
const int INF=0x3f3f3f3f;
int n,m,p[N],siz[N];
vector<int> G[N];
int f[N][S],tmp[S];
int pc(int x)
{
	int t=0;
	while(x)
	{
		if(x&1)t++;
		x>>=1;
	}
	return t;
}
void dfs(int u)
{
	siz[u]=1;
	for(auto v:G[u])
	{
		dfs(v);
		siz[u]+=siz[v];
	}
}
void DP(int u)
{
	for(int i=0;i<(1<<(m+1));i++)
	{
		f[u][i]=0;
		if(pc(i)>siz[u])
		{
			f[u][i]=-INF;
		}
	}
	for(auto v:G[u])
	{
		for(int i=0;i<(1<<(m+1));i++)
		{
			tmp[i]=-INF;
		}
		DP(v);
		for(int i=0;i<(1<<(m+1));i++)
		{
			for(int j=0;j<(1<<(m+1));j++)
			{
				tmp[i|j]=max(tmp[i|j],f[u][i]+f[v][j]);
			}
		}
		for(int i=0;i<(1<<(m+1));i++)
		{
			f[u][i]=tmp[i];
		}
	}
	if(G[u].size())
	{
		for(int i=0;i<(1<<(m+1));i++)
		{
			tmp[i]=-INF;
		}
		for(int i=0;i<(1<<(m+1));i++)
		{
			for(int j=0;j<=m;j++)
			{
				tmp[i|(1<<j)]=max(tmp[i|(1<<j)],f[u][i]);
			}
		}
		for(int i=0;i<(1<<(m+1));i++)
		{
			f[u][i]=tmp[i];
		}
	}
	
	for(int i=0;i<(1<<(m+1));i++)
	{
//		cout<<u<<" "<<i<<" "<<f[u][i]<<endl;
		for(int j=0;j<=m+1;j++)
		{
			if(!(i&(1<<j)))
			{
				f[u][i]+=j;
				break;
			}
		}
//		cout<<u<<" "<<i<<" "<<f[u][i]<<endl;
	}
	return;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		p[i]=0;
		G[i].clear();
	}
	for(int i=2;i<=n;i++)
	{
		cin>>p[i];
		G[p[i]].push_back(i);
	}
	dfs(1);DP(1);
	int ans=0;
	for(int i=0;i<(1<<(m+1));i++)
	{
		ans=max(ans,f[1][i]);
	}
	cout<<ans<<endl;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--)solve(); 
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 3 3
*/
