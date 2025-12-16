#include <bits/stdc++.h>
using namespace std;
int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}
void write(long long x)
{
	if(x<0)
	{
		putchar('-');
		write(-x);
		return;
	}
	if(x>9)
	{
		write(x/10);
	}
	putchar(x%10+48);
	return;
}
int t,n,m,fa[8005];
vector<int> v[8005];
int a[8005];
long long ans=0;
bool vis[8005][8005];
int d[8005];
int h;
void dfs1(int x)
{
	h=max(h,d[x]);
	for(int i = 0;i < v[x].size();i++)
	{
		d[v[x][i]]=d[x]+1;
		dfs1(v[x][i]);
	}
}
void dfs(int x,int u)
{
	// cout<<x<<' '<<u<<endl;
	if(v[x].empty())
	{
		// cout<<1<<endl;
		int p=1;
		for(int i = 0;;i++)
		{
			if(!vis[u][i])
			{
				vis[x][i]=1;
				a[x]=i;
				break;
			}
			if(!vis[x][i])
			{
				p=0;
			}
			else vis[u][i]=1;
		}
		if(p)
		{
			ans+=a[x]+1;
		}
		// cout<<"***"<<x<<' '<<ans<<endl;
		return;
	}
	for(int i = 0;i < v[x].size();i++)
	{
		int s=v[x][i];
		dfs(s,x);
		vis[x][a[s]]=1;
	}
	for(int i = 0;;i++)
	{
		vis[u][i]=1;
		if(!vis[x][i])
		{
			vis[x][i]=1;
			a[x]=i;
			ans+=i+1;
			break;
		}
	}
	// cout<<x<<' '<<ans<<endl;
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--)
	{
		n=read();
		m=read();
		for(int i = 1;i <= n;i++)v[i].clear();
		for(int i = 2;i <= n;i++)
		{
			fa[i]=read();
			v[fa[i]].push_back(i);
		}
		d[1]=0;
		h=0;
		dfs1(1);
		// cout<<h<<endl;
		h/=2;
		ans=0;
		memset(vis,0,sizeof(vis));
		dfs(1,0);
		// for(int i = 1;i <= n;i++)
		// {
		// 	cout<<a[i]<<' ';
		// }
		// cout<<endl;
		write(ans);
		putchar('\n');
	}
	return 0;
}