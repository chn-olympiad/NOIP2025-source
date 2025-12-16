#include <bits/stdc++.h>
typedef unsigned long long ll;
using namespace std;
const int N=5e3+9,M=5e4+9,L=50;
const ll  INF=1e8+9;
ll A[N],sum[N],f[N][N],g[M][L];
int n,Q;ll ans;

/*
4
2 4 -5 1
3
1 2
3 4
1 4

18446744073709551603
8
4
*/

inline int  read();

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	int u,v;
	scanf ("%d",&n);
	for (int i=1;i<=n;i++)
		A[i]=read(),sum[i]=sum[i-1]+A[i];
	
	if (n<N)
	{
		for (int i=1;i<=n;i++)
			for (int j=1;j<=n;j++)
				f[i][j]=0;
		for (int i=1;i<=n;i++)
			for (int j=i;j<=n;j++)
				for (int k=i;k<=j;k++)
					f[k][j-i+1]=max(f[k][j-i+1],sum[j]-sum[i-1]);
	
		scanf ("%d",&Q),ans=0;
		while (Q-->0)
		{
			u=read(),v=read();
			for (int i=1;i<=n;i++)
			{
				ll x=0;
				for (int j=u;j<=v;j++)
					x=max(x,f[i][j]);
				ans^=i*x;
			}
			printf ("%llu\n",ans);
		}
	}
	else
	{
		for (int i=1;i<=n;i++)
			for (int j=1;j<=n;j++)
				f[i][j]=-INF;
		for (int i=1;i<=n;i++)
			for (int j=i;j<=n and j-i+1<=32;j++)
				for (int k=i;k<=j;k++)
					f[k][j-i+1]=max(f[k][j-i+1],sum[j]-sum[i-1]);
	
		scanf ("%d",&Q),ans=0;
		while (Q-->0)
		{
			u=read(),v=read();
			for (int i=1;i<=n;i++)
			{
				ll x=0;
				for (int j=u;j<=v;j++)
					x=max(x,f[i][j]);
				ans^=i*x;
			}
			printf ("%llu\n",ans);
		}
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

