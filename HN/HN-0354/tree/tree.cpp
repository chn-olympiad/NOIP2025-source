#include <bits/stdc++.h>
using namespace std;
const int N=25;
int t,n,m,cnt[N][N],a[N],ans,sum;
vector<int>g[N];
void solve(int x)
{
	cnt[x][a[x]]=1;
	for(auto i:g[x])
	{
		solve(i);
		for(int j=0;j<n;j++)cnt[x][j]+=cnt[i][j];
	}
	for(int i=0;i<n;i++)
	{
		if(!cnt[x][i])
		{
			sum+=i;
			break;
		}
	}
}
void dfs(int step)
{
	if(step>n)
	{
		for(int i=1;i<=n;i++)for(int j=0;j<n;j++)cnt[i][j]=0;
		sum=0;
		solve(1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++)
	{
		a[step]=i;
		dfs(step+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=2;i<=n;i++)
		{
			int p;
			cin>>p;
			g[p].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
