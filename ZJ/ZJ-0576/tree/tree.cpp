#include<bits/stdc++.h>
using namespace std;

const int N=8e3+5;
vector<int> edges[N];
bool f[N][800];
int t,n,m,a[N];
long long ans;

int dfs1(int c,int nxt)
{
	if(edges[c].empty())
	{
		return a[c]+1;
	}
	for(int v:edges[c])
	{
		int nxt=dfs1(v,nxt);
		a[c]=max(nxt,a[c]);
	}
	return a[c]+1;
}
void add(int c)
{
	for(int ii=0;ii<800;ii++)
	{
		if(!f[c][ii]) ans+=ii;
		return;
	}
}
void dfs2(int c)
{
	if(edges[c].empty())
	{
		f[c][a[c]]=1;
		add(c);
		return;
	}
	for(int v:edges[c])
	{
		dfs2(v);
		for(int ii=0;ii<800;ii++)
		{
			if(f[v][ii]) f[c][ii]=1;
		}
	}
	add(c);
	return;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=0;i<t;i++)
	{
		cin>>n>>m;
		for(int j=0;j<=n;j++)
		{
			edges[j].clear();
		}
		memset(a,0,sizeof(a));
		memset(f,0,sizeof(f));
		ans=0;
		for(int v=2;v<=n;v++)
		{
			int u;
			scanf("%d",&u);
			edges[u].push_back(v);
		}
		for(int u=1;u<=n;u++)
		{
			int cnt=0;
			for(int v:edges[u])
			{
				a[v]=cnt;
				cnt++;
			}
		}
		dfs1(1,0);
		dfs2(1);
		cout<<ans<<endl;
	}
	return 0;
}
