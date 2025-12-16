#include<bits/stdc++.h>
using namespace std;
inline int re()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
const int N=8010;
int T,n,m;
int sz[N];
vector<int> g[N],son[N];
int d[N];
int ans;
int t[N];
int getans()
{
	int tmp=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=n;j++) t[j]=0;
		for(int j=0;j<son[i].size();j++) t[d[son[i][j]]]=1;
		for(int j=0;j<=n;j++) if(t[j]==0)
		{
			tmp+=j;
			break;
		}
	}
	return tmp;
}
void dfs(int c)
{
	if(c>=n+1)
	{
		ans=max(ans,getans());
		return;
	}
	for(int i=0;i<n;i++)
	{
		d[c]=i;
		dfs(c+1);
	}
	return;
}
int p[N];
void clear()
{
	for(int i=1;i<=n;i++) p[i]=sz[i]=d[i]=0;
	for(int i=1;i<=n;i++) g[i].clear(),son[i].clear();
	ans=0;
	return;
}
void work()
{
	clear();
	n=re();m=re();
	for(int i=1;i<=n;i++) sz[i]=1;
	for(int i=2,x;i<=n;i++)
	{
		x=re();
		p[i]=x;
		g[x].push_back(i);
		g[i].push_back(x);
		sz[x]++;
	}
	if(n<=7)
	{
		for(int i=1;i<=n;i++)
		{
			for(int x=i;x;x=p[x])
			{
				son[x].push_back(i);
			}
		}
		dfs(1);
		printf("%d\n",ans);
		return;
	}
	else
	{
		int ans=0,maxx=0;
		for(int i=0;i<g[1].size();i++)
		{
			int x=g[1][i];
			ans+=sz[x]+(sz[x]>1);
			maxx=max(maxx,sz[x]);
		}
		ans+=maxx+1;
		printf("%d\n",ans);
		
	}
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=re();
	while(T--) work();
	return 0;
}
