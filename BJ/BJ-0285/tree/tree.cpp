#include <bits/stdc++.h>
using namespace std;
int h[20],ne[20],v[20],a[20],vis[10],k,n,s,ans;
void add(int x,int y)
{
	v[++k]=y;
	ne[k]=h[x];
	h[x]=k;
}
void dfs(int x)
{
	vis[a[x]]=1;
	for(int i=h[x];i;i=ne[i])
	{
		 int y=v[i];
		 dfs(y);
	}
}
void dfs2(int x)
{
	if(x>n)
	{
		s=0;
		for(int j=1;j<=n;j++)
		{
			for(int i=0;i<n;i++)
				vis[i]=0;
			dfs(j);
			for(int i=0;i<=n;i++)
			{
				if(vis[i]==0)
				{
					s+=i;
					break;
				}
			}
		}
		ans=max(ans,s);
		return ;
	}
	for(int i=0;i<n;i++)
	{
		a[x]=i;
		dfs2(x+1);
	}
}
int main()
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
		memset(h,0,sizeof(h));
		k=0;
		int m,i,x;
		cin>>n>>m;
		for(i=2;i<=n;i++)
		{
			cin>>x;
			add(x,i);
		}
		ans=0;
		dfs2(1);
		cout<<ans<<'\n';
	}
	return 0;
}
