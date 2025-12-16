#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 10
vector <int> a[N],gg[N];
int n,maxn,b[N],g[N][N];
int f()
{
	memset(g,0,sizeof(g));
	int cnt=0;
	for(int i=n;i>=1;i--)
	{
		g[i][b[i]]=1;
		int ans=n+2;
		for(int j=0;j<=n+1;j++)
		{
			if(g[i][j]==1) continue;
			for(auto v:gg[i])
			{
				if(g[v][j]==1)
				{
					g[i][j]=1;
					break;
				}
			}
			if(g[i][j]==0)
			{
				ans=j;
				break;
			}
		}
		cnt+=ans;
	}
	return cnt;
}
void dfs(int pos)
{
	if(pos==n+1)
	{
		maxn=max(maxn,f());
		return;
	}
	for(int i=0;i<=n+1;i++)
	{
		b[pos]=i;
		dfs(pos+1);
	}
}
signed main ()
{
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int tt;
	cin>>tt;
	while(tt--)
	{
		memset(b,-1,sizeof(b));
		int t;
		cin>>n>>t;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			gg[x].push_back(i);
		}
		dfs(1);
		cout<<maxn<<endl;
	}
	return 0;
}

