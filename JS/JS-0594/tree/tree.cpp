#include <bits/stdc++.h>
using namespace std;
int t;
int n,m;
int ans;
set<int>st;
int c[8888];
vector<int>g[8888];
void dfs(int u)
{
	st.insert(c[u]);
	for (auto v:g[u])
	{
		dfs(v);
	}
}
int calc()
{
	int ret=0;
	for (int i=1;i<=n;i++)
	{
		st.clear();
		dfs(i);
		int now=0;
		for (auto nen:st)
		{
			if (nen!=now)
			{
				break;
			}
			now++;
		}
		ret+=now;
	}
	return ret;
}
int f(int x)
{
	if (x==n)
	{
		return calc();
	}
	int ret=0;
	for (int i=0;i<=n;i++)
	{
		c[x]=i;
		ret=max(ret,f(x+1));
	}
	return ret;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while (t--)
	{
		cin>>n>>m;
		for (int i=1;i<=n;i++)
		{
			g[i].clear();
		}
		for (int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			g[x].push_back(i);
		}
		cout<<f(1)<<endl;
	}
	return 0;
}