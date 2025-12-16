#include<bits/stdc++.h>
#define max(a,b) (a>b?a:b)
using namespace std;
int n,Q,q[50005],a[50005];
long long b[50005],ans[50005];
const long long inf=1e18;
int read()
{
	register char c=getchar();
	register int p=0;
	while(c>'9'||c<'0')
		c=getchar();
	while(c>='0'&&c<='9')
		p=(p<<3)+(p<<1)+(c-'0'),c=getchar();
	return p;
}
int rd()
{
	register char c=getchar();
	register int p=0,z=1;
	while(c>'9'||c<'0')
	{
		if(c=='-')
			z=-z;
		c=getchar();
	}
	while(c>='0'&&c<='9')
		p=(p<<3)+(p<<1)+(c-'0'),c=getchar();
	return p*z;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	register int l,r,h,t,i,j;
	unsigned long long as;
	n=read();
	for(i=1;i<=n;i++)
		a[i]=rd();
	Q=read();
	while(Q--)
	{
		l=read(),r=read();
		for(j=1;j<=n;j++)
			ans[j]=-inf;
		for(i=l;i<=r;i++)
		{
			h=1,t=0;
			b[1]=0;
			for(j=1;j<=i;j++)
				b[1]+=a[j];
			for(j=i+1;j<=n;j++)
				b[j-i+1]=b[j-i]+a[j]-a[j-i];
			for(j=1;j<=n;j++)
			{
				while(h<=t&&q[h]+i-1<j)
					h++;
				if(j<=n-i+1)
					t++,q[t]=j;
				while(h<t&&b[q[t]]>=b[q[t-1]])
					swap(q[t],q[t-1]),t--;
				ans[j]=max(ans[j],b[q[h]]);
			}
		}
		as=0;
		for(j=1;j<=n;j++)
			as=as^((unsigned long long)j*(unsigned long long)ans[j]);
		printf("%llu\n",as);
	}
	return 0;
}
