#include<bits/stdc++.h>

using namespace std;

int T,n,m;
int a[10005],b[10005][10005],h[10005;

int find(int x)
{
	if(x[x]==x)
	{
		return x;
	}
	esle
		return find(a[x]);
}

int nuion(int x,int y)
{
	if(find(x)!=find(y))
	{
		a[y]=x;
	}
}

dfs(int x)
{
	if(h[x]==m)
	
	for(int i=2;i<=n;i++)
	{
		if(a[x][i]==1)
		{
			h[i]=h[i-x]++;
			a[x][i]=0;
			dfs(i);
			a[x][i]=1;
		}
	}
}

int main()
{
	freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		int x;
		for(int i=0;i<n;i++)
		{
			cin>>x;
			b[x][y]=b[y][x]=1;
		}
		dfs(1);
	}
}
