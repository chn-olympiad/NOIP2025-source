#include<bits/stdc++.h>
using namespace std;
const long long N=8e3+11;
long long f[N],dis[N],me[N],head[N],sum[N],siz[N];
struct lcq{
	long long v,s;
}c[N];
inline void ls(long long u,long long v)
{
	a[++aa].v=v,a[aa].s=head[u];
	head[u]=aa;
	return;
}
inline void dfs(long long u)
{
	long long v;
	me[u]=-1;
	siz[u]=1;
	for(long long i=head[u]; i; i=a[i].s)
	{
		v=a[i].v;
		dis[v]=dis[u]+1;
		dfs(v);
		me[u]=max(me[u],me[v]);
		sum[u]=sum[u]+sum[v];
		siz[u]+=siz[v];
	}
	me[u]++;
	sum[u]=sum[u]+me[u];
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	long long T,n,m,dan;
	cin>>T;
	while(T--)
	{
		dan=aa=0;
		memset(head,0,sizeof(head));
		cin>>n>>m;
		for(long long i=2; i<=n; i++)
			scanf("%lld",&f[i]),ls(f[i],i);
		dfs(1);
		dan=sum[1];
		printf("%lld\n",sum[1]);
	}
	return 0;
}
