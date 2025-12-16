#include<bits/stdc++.h>
using namespace std;
bitset<15>vis[15],vis2[15];
int n,ans;
vector<int>v[15];
int dfs2(int x)
{
	int sum=0;
	for(auto i:v[x])
	{
		sum+=dfs2(i);
		vis2[x]|=vis2[i];
	}
	for(int i=0;i<=n;i++)
	{
		if(!vis2[x][i])
		{
			sum+=i;
			break;
		}
	}
	return sum;
}
void dfs(int x)
{
	if(x==n+1)
	{
		for(int i=1;i<=n;i++) vis2[i]=vis[i];
		int p=dfs2(1);
		ans=max(ans,p);
		return ;
	}
	for(int i=1;i<=n;i++)
	{
		vis[x][i-1]=1;
		dfs(x+1);
		vis[x][i-1]=0;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		int m;
		cin>>n>>m;
		for(int i=1;i<=n;i++) v[i].clear();
		ans=0;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			v[x].push_back(i);
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	
	return 0;
}
