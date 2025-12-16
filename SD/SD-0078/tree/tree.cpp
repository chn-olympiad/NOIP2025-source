#include <algorithm>
#include <iostream>
#include <vector>
#include <cstdio>
#include <queue>
#include <map>
using namespace std;
#define LL long long
#define mp make_pair
#define fi first
#define se second
int f[19][1 << 20],t[1 << 20];
bool vis[20][1 << 20],tv[1 << 20];
vector<int> e[200010];
int n,m;
void dfs(int x,int fa)
{
	for(int i = 0;i < n;i++)
	{
		vis[x][1 << i] = 1;
//		f[x][1 << i] = (i == 0);
	}
	for(auto i : e[x])
	{
		if(i != fa)
		{
			dfs(i,x);
			for(int j = 0;j < (1 << n);j++)
			{
				t[j] = f[x][j];
				tv[j] = vis[x][j];
			}
			for(int j = 0;j < (1 << n);j++)
			{
				for(int k = 0;k < (1 << n);k++)
				{
//					f[x][j] = max(f[x][j])
					if(!vis[x][j] || !vis[i][k])
					{
						continue;
					}
					t[j | k] = max(f[x][j] + f[i][k],t[j | k]);
					tv[j | k] = 1;
				}
			}
			for(int j = 0;j < (1 << n);j++)
			{
				vis[x][j] = tv[j];
				f[x][j] = t[j];
			}
//			for(int i = 0;i < (1 << n);i++)
//			{
//				if(vis[x][i])
//				{
//					cout << x << ' ' << i << ' ' << f[x][i] << '\n';
//				}
//			}
		}
	}
//	bool f = 0;
	for(int i = 0;i < (1 << n);i++)
	{
//		bool fl = 0;
		if(!vis[i])
		{
			continue;
		}
		for(int j = 0;j <= n;j++)
		{
			if(!(i & (1 << j)))
			{
				f[x][i] += j;
				break;
			}
		}
	}
//	for(int i = 0;i < (1 << n);i++)
//	{
//		if(vis[x][i])
//		{
//			cout << x << ' ' << i << ' ' << f[x][i] << '\n';
//		}
//	}
}

int fa[200010];

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--)
	{
		cin >> n >> m;
		for(int i = 1;i <= n;i++)
		{
			e[i].clear();
		}
		for(int i = 2;i <= n;i++)
		{
			int x;
			cin >> x;
			e[x].push_back(i);
			fa[i] = x;
		}
		if(n > 18)
		{
			int ans = 0;
			int maxx = 0;
			for(int i = 1;i <= n;i++)
			{
				if(fa[i] == 1)
				{
					maxx = max((int)e[i].size(),maxx);
				}
			}
			ans = maxx + 2;
			ans += n;
			cout << ans << '\n';
			continue;
		}
		for(int i = 1;i <= n;i++)
		{
			for(int j = 0;j < (1 << n);j++)
			{
				f[i][j] = 0;
				vis[i][j] = 0;
			}
		}
		dfs(1,0);
//		cout << f[5][1] << '\n';
		int maxx = 0;
		for(int i = 0;i < (1 << n);i++)
		{
			maxx = max(maxx,f[1][i]);
		}
		cout << maxx << '\n';
	}
	return 0;
}
