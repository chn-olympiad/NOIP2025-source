#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[10000],a[10000],vis[10000],maxx;
vector<int> son[10000],z[10000];
void dfs(int x)
{
	if(x==n+1)
	{
		int cnt=0;
		for(int y=1;y<=n;y++)
		{
			for(int i=0;i<=n;i++)
			{
				vis[i]=0;
			}
			for(auto i:z[y])
			{
				vis[a[i]]=1;
			}
			vis[a[y]]=1;
			for(int i=0;i<=n;i++)
			{
				if(!vis[i])
				{
					cnt+=i;
					break;
				}
			}
		}
		maxx=max(maxx,cnt);
		return;
	}
	for(int i=0;i<=n;i++)
	{
		a[x]=i;
		dfs(x+1); 
	}
	return;
}
void f(int x)
{
	for(auto y:son[x])
	{
		if(son[y].size())
		{
			f(y);
		}
		for(auto j:z[y])
		{
			z[x].push_back(j);
		}
	}
	return;
}
void solve()
{
	for(int i=1;i<=n;i++)
	{
		for(auto j:son[i])
		{
			z[i].push_back(j);
		}
	}
	f(1);
	dfs(1);
	cout<<maxx<<"\n";
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		maxx=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			z[i].clear();
			son[i].clear();
		}
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			son[fa[i]].push_back(i);
		}
		solve();
	}
	return 0;
}
