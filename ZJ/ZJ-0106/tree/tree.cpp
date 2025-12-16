#include <bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m,p[N],head[N],to[N],nxt[N],tot,k[N],ans,g[N];
inline void add(int a,int b)
{
	nxt[++tot]=head[a],head[a]=tot,to[tot]=b;
}
inline void G(int x)
{
	for (int i=head[x];i;i=nxt[i])G(to[i]);
	g[k[x]]++;
}
inline int f(int x)
{
	int ret=0;
	for (int i=head[x];i;i=nxt[i])ret+=f(to[i]);
	for (int i=0;i<=n;i++)g[i]=0;
	G(x);
	for (int i=0;i<=n;i++)
	{
		if (!g[i])return ret+i;
	}
}
inline void cal(int x)
{
	if (x==n+1)
	{
		ans=max(ans,f(1));
		return;
	}
	for (int i=0;i<=n-1;i++)
	{
		k[x]=i;cal(x+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while (t--)
	{
		ans=0;
		scanf("%d%d",&n,&m);
		for (int i=2;i<=n;i++)scanf("%d",&p[i]),add(p[i],i);
		cal(1);
		printf("%d\n",ans);
		for (int i=1;i<=n;i++)head[i]=0;
		tot=0;
	}
	return 0;
}
