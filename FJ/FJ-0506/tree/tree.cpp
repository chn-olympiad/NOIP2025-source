#include<bits/stdc++.h>
using namespace std;
long long v[50010],n,g[50010],t,m,h[500100],s,ss,a[500100],b[500100],u[500100];
struct w{
	long long x,y;
}f[100100];
void wwww(long long x)
{
	b[a[x]]=1;
	for(long long i=g[x];i;i=f[i].y)
	{
		long long y=f[i].x;
		wwww(f[i].x);
	}
}
void ww(long long x)
{
	if(x==n+1)
	{
		long long s=0;
		for(long long i=1;i<=n;i++)
		{
			for(long long j=0;j<=n;j++)
				b[j]=0;
			wwww(i);
			for(long long j=0;j<=n;j++)
				if(b[j]==0)
				{
					s+=j;
					break;
				}
		}
		ss=max(s,ss);
		return;
	}
	for(long long i=0;i<n;i++)
	{
		a[x]=i;
		ww(x+1);
	}
}
void www(long long x)
{
	
	for(long long i=g[x];i;i=f[i].y)
	if(v[f[i].x])
	{
		long long y=f[i].x;
		www(f[i].x);
		h[x]=max(h[x],h[y]);
	}
	for(long long i=g[x];i;i=f[i].y)
	if(v[f[i].x]==0)
	{
		if(h[x]==0)s++;
		h[x]=h[x]+1;
	}
	h[x]++;
	s+=h[x];
}
main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	long long T;
	scanf("%lld",&T);
	while(T--)
	{
		s=0,ss=0;
		t=0;
		memset(v,0,sizeof(v));
		memset(g,0,sizeof(g));
		memset(f,0,sizeof(f));
		memset(h,0,sizeof(h));
		scanf("%lld%lld",&n,&m);
		for(long long i=2;i<=n;i++)
		{
			long long x;
			scanf("%lld",&x);
			v[x]++;
			f[++t].x=i;
			f[t].y=g[x];
			g[x]=t;
		}
		if(m==1)
		{
			printf("%lld\n",n+1);
			continue;
		}
		if(n<=7)
		ww(1);
		www(1);
		printf("%lld\n",max(s,ss));
	}
}
