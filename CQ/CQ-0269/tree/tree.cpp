#include <bits/stdc++.h>
using namespace std;

int n,m;

const int M=15;
int fa[M];
vector<int>v[M];

int deep[M];
int deepest[M];
int maxn;

void init(int x)
{
	deepest[x]=0;
	deep[x]=deep[fa[x]]+1;
	maxn=max(maxn,deep[x]);
	for (int i=0; i<v[x].size(); i++)
	{
		int y=v[x][i];
		if (y==fa[x]) continue;
		init(y);
		deepest[x]=max(deepest[y]+1,deepest[x]);
	}
}

int ans;
int b[M];

int c[M];

void getans(int x)
{
	c[b[x]]++;
	for (int i=0; i<v[x].size(); i++)
	{
		int y=v[x][i];
		if (y==fa[x]) continue;
		getans(y);
	}
}

void dfs(int step)
{
	if (step>n)
	{
		int sum=0;
		for (int i=1; i<=n; i++)
		{
			for (int j=0; j<=n; j++)
			{
				c[j]=0;
			}
			getans(i);
			for (int j=0; j<=n; j++)
			{
				if (c[j]==0)
				{
					sum+=j;
					break;
				}
			}
		}
		ans=max(ans,sum);
		return;
	}
	for (int i=deepest[step]; i<b[fa[step]]; i++)
	{
		b[step]=i;
		dfs(step+1);
	}
	b[step]=0;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while (T--)
	{
		cin>>n>>m;
		for (int i=1; i<=n; i++)
		{
			v[i].clear();
		}
		for (int i=2; i<=n; i++)
		{
			cin>>fa[i];
			v[fa[i]].push_back(i);
		}
		init(1);
		ans=0;
//		for (int i=1; i<=n; i++)
//		{
//			cout<<deepest[i]<<"\n";
//		}
		b[0]=n;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
