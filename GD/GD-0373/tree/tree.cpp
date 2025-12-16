#include<bits/stdc++.h>
using namespace std;
int read()
{
	int tmp=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
		{
			f*=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		tmp=(tmp<<1)+(tmp<<3)+c-'0';
		c=getchar();
	}
	return tmp*f;
}
int T;
int n,m;
vector<int> a[1000001];
bool had[1001][1001];
int num[1000001];
int siz[1000001];
int fa[1000001];
int sum;
int ans;
void DFS(int now)
{
	had[now][num[now]]=true;
	for(int i=0;i<a[now].size();i++)
	{
		int to=a[now][i];
		if(to==fa[now])
		{
			continue;
		}
		DFS(to);
		for(int j=0;j<=n;j++)
		{
			if(had[to][j])
			{
				had[now][j]=true;
			}
		}
	}
	for(int i=0;i<=n;i++)
	{
		if(had[now][i]==false)
		{
			sum+=i;
			return ;
		}
	}
}
void SEA(int now)
{
	if(now==n+1)
	{
		sum=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=n;j++)
			{
				had[i][j]=false;
			}
		}
		DFS(1);
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<=n;i++)
	{
		num[now]=i;
		SEA(now+1);
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--)
	{
		memset(had,false,sizeof(had));
		n=read(),m=read();
		for(int i=1;i<=n;i++)
		{
			a[i].clear();
		}
		for(int i=2;i<=n;i++)
		{
			fa[i]=read();
			a[fa[i]].push_back(i);
			a[i].push_back(fa[i]);
		}
		SEA(1);
		printf("%lld\n",ans);
	}
	return 0;
}
