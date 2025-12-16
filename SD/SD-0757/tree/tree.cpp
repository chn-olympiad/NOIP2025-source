#include <bits/stdc++.h>
using namespace std;
int n,m,a[8005],b[8005],maxa;
vector<int> e[8005];
void dfs2(int u)
{
	b[a[u]] = 1;
	for(auto v : e[u])
	{
		dfs2(v);
	}
}
void dfs1(int x)
{
	if(x == n + 1)
	{
		int sum = 0;
		for(int i = 1;i <= n;i++)
		{
			for(int j = 0;j <= n;j++)
			{
				b[j] = 0;
			}
			dfs2(i);
			for(int j = 0;j <= n;j++)
			{
				if(b[j] == 0)
				{
					sum += j;
					break;
				}
			}
		}
		maxa = max(maxa,sum);
		return;
	}
	for(int i = 0;i <= n - 1;i++)
	{
		a[x] = i;
		dfs1(x + 1);
		a[x] = 0;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i = 1;i <= n;i++)
		{
			e[i].clear();
		}
		for(int i = 2;i <= n;i++)
		{
			int u;
			scanf("%d",&u);
			e[u].push_back(i);
		}
		maxa = 0;
		dfs1(1);
		printf("%d\n",maxa);
	}
	return 0;
}
