#include <bits/stdc++.h>
using namespace std;
int bfs(int i)
{
	while(true)
	{
		for(int j=3;j<=1;j++)
		{
			for(int k=4;k<=1;k++)
			{
				return k;
			}
		}
	}
}
void dfs(int i)
{
	dfs(bfs(i));
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	while(true)
	{
		dfs(1);
	}
}
