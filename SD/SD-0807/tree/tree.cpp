#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8009;
int T,n,m,fa[N],v[N],t[N][18],res,ans;
vector<int> mp[N];
void ds(int u)
{
	for(auto i:mp[u])
	{
		ds(i);
		for(int j=0;j<n;j++)t[u][j]|=t[i][j];
	}
	t[u][v[u]]=1;
	for(int j=0;j<=n;j++)
	{
		if(t[u][j]==0)
		{
			ans+=j;
			break;
		}
	}
}
void dfs(int u)
{
	if(u>n)
	{
		ans=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<9;j++)t[i][j]=0;
		}
		ds(1);
		res=max(res,ans);
		return;
	}
	for(int i=0;i<n;i++)
	{
		v[u]=i;
		dfs(u+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		res=0;
		for(int i=1;i<=n;i++)mp[i].clear();
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&fa[i]);
			mp[fa[i]].emplace_back(i);
		}
		dfs(1);
		printf("%d\n",res);
	}
	return 0;
}
