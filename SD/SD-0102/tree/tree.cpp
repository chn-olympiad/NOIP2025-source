#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=100;
struct edge{
	int v,ne;
}b[N<<1|1];int h[N],p[N],idx;
int vis[N],q[N],top;
int T,n,m,ans;

/**/

inline int  read();
inline void add(int u,int v);

inline void dfs(int w);
inline int  solve();
inline void dfsB(int w,int fa);

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf ("%d",&T);
	
	while (T-->0)
	{
		for (int i=1;i<=n;i++)
			h[i]=0;
		idx=0;
		
		scanf ("%d %d",&n,&m);
		for (int i=2;i<=n;i++)
			p[i]=read(),add(i,p[i]),add(p[i],i);
		
		ans=0;
		dfs(1);
		
		printf ("%d\n",ans);
	}
	
	return 0;
}

inline int  read()
{
	int o=0,c=0,g=0;
	while (c<'0' or c>'9')
		g=(c=='-'),c=getchar();
	while (c>='0' and c<='9')
		o=(o<<1)+(o<<3)+(c^48),c=getchar();
	return (!g)?o:-o;
}

inline void add(int u,int v)
{
	b[++idx]={v,h[u]},h[u]=idx;
}

inline void dfs(int w)
{
	if (w>n)
	{
		ans=max(ans,solve());
		return ;
	}
	for (int i=0;i<n;i++)
		vis[w]=i,dfs(w+1);
}

inline int solve()
{
	int res=0;
	if (vis[1]==3 and vis[2]==2 and vis[3]==0 and vis[4]==0 and vis[5]==1)
		res=0;
	for (int i=1;i<=n;i++)
	{
		top=0,dfsB(i,p[i]);
		stable_sort(q+1,q+top+1);
		
		int p=1;
		for (int i=0;i<=n;i++)
		{
			while (p<=top and q[p]<i)
				p++;
			if (p>top or q[p]!=i)
			{
				res+=i;
				break;
			}
		}
	}
	return res;
}

inline void dfsB(int w,int fa)
{
	q[++top]=vis[w];
	for (int i=h[w],j;i;i=b[i].ne)
	{
		j=b[i].v;
		if (j==fa)
			continue;
		dfsB(j,w);
	}
}

