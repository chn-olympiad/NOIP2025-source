#include <iostream>
#include <vector>
#include <queue>
using namespace std;

#define int long long
vector<int> e[8005];
bool vis[8005][8005];
int arr[8005];
int n;
int nowans;
void check(int u)
{
	vis[u][arr[u]]=true;
	int siz=e[u].size();
	for(int i=0;i<siz;i++)
	{
		int v=e[u][i];
		check(v);
		for(int j=0;j<=n+1;j++)
		{
			vis[u][j]|=vis[v][j];
		}
	}
	int mex=0;
	for(int i=0;i<=n+1;i++)
	{
		if(!vis[u][i])
		{
			mex=i;
			break;
		}
	}
	nowans+=mex;
}
int ans;
void dfs(int k)
{
	if(k>n)
	{
		nowans=0;
		check(1);
		ans=max(ans,nowans);
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=n+1;j++)
			{
				vis[i][j]=false;
			}
		}
		return;
	}
	for(int i=0;i<=n;i++)
	{
		arr[k]=i;
		dfs(k+1);
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t;
	while(t--)
	{
		int m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			e[i].clear();
		}
		for(int i=2;i<=n;i++)
		{
			int f;
			cin>>f;
			e[f].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
