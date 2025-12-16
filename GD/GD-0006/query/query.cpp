#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5e4+5,M=1025;
int n,a[N],q,mx,L[M],R[M];
LL s[N],B[N];
void doit(int k)
{
	static int l,r,q[N];
	q[l=r=1]=0;
	for(int i=1;i<=n;i++)
	{
		if(q[l]<i-k)
			++l;
		B[i]=s[q[l]+k]-s[q[l]];
		if(i+k<=n)
		{
			while(l<=r&&s[q[r]+k]-s[q[r]]<s[i+k]-s[i])
				--r;
			q[++r]=i;
		}
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
		scanf("%d",a+i),s[i]=s[i-1]+a[i];
	scanf("%d",&q);
	for(int i=1;i<=q;i++)
		scanf("%d%d",L+i,R+i),mx=max(mx,R[i]);
	if(mx<=32)
	{
		static LL F[50005][33];
		static unsigned long long G[33][33];
		for(int i=1;i<=32;i++)
		{
			doit(i);
			for(int j=1;j<=n;j++)
				F[j][i]=B[j];
		}
		for(int i=1;i<=n;i++)
		{
			for(int x=1;x<=32;x++)
			{
				LL mx=-(1LL<<60);
				for(int j=x;j<=32;j++)
					mx=max(mx,F[i][j]),G[x][j]^=1llu*mx*i;
			}
		}
		for(int i=1;i<=q;i++)
			printf("%llu\n",G[L[i]][R[i]]);
		return 0;
	}
	if(n<=10000&&q<=128)
	{
		static LL F[130][10005];
		memset(F,-0x7f,sizeof(F));
		for(int i=1;i<=n;i++)
		{
			doit(i);
			for(int j=1;j<=q;j++)
				if(L[j]<=i&&i<=R[j])
					for(int x=1;x<=n;x++)
						F[j][x]=max(F[j][x],B[x]);
		}
		for(int i=1;i<=q;i++)
		{
			unsigned long long ans=0;
			for(int j=1;j<=n;j++)
				ans^=1llu*F[i][j]*j;
			printf("%llu\n",ans);
		}
		return 0;
	}
	for(int i=1;i<=q;i++)
	{
		doit(L[i]);
		unsigned long long s=0;
		for(int i=1;i<=n;i++)
			s^=i*B[i];
		printf("%llu\n",s);
	}
}
