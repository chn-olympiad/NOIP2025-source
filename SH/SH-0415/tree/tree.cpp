#include <iostream>
#include <cstring>
#include <vector>
#include <cstdio>
using namespace std;
int T;
int n,m;
vector<int> g[8005];
int val[8005];
int res=0;
int ans=0;
int dp[8005];
void calc(int x)
{
	dp[x]=(1<<val[x]);
	for(int i=0;i<g[x].size();i++)
	{
		int y=g[x][i];
		calc(y);
		dp[x]=(dp[x]|dp[y]);
	}
	for(int i=0;i<=n+1;i++)
	{
		if(dp[x]&(1<<i)) continue;
		res+=i;
		break;
	}
}
void dfs(int x)
{
	if(x>n)
	{
		res=0;
		for(int i=1;i<=n;i++) dp[i]=0;
		calc(1);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++)
	{
		val[x]=i;
		dfs(x+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		memset(val,0,sizeof(val));
		cin>>n>>m;
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=2;i<=n;i++)
		{
			int fa;
			cin>>fa;
			g[fa].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
