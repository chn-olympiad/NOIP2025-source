#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long id,t,n,m,f[5005][5005],a[5005],c[5005][5005],b,pd,da,km[5005],d,e;

bool psqd(long long a1,long long b1)
{
	return a1>b1;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c[0][0]=1;
	for(int i=1;i<=5000;i++)
	{
		for(int j=0;j<=i;j++)
		{
			c[i][j]=c[i-1][j];
			if(j>0)c[i][j]+=c[i-1][j-1];
			c[i][j]%=mod;
		}
	}
	km[0]=1;
	for(int i=1;i<=5000;i++)km[i]=km[i-1]*2,km[i]%=mod;
	scanf("%lld%lld",&id,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		if(m==1)
		{
			printf("%lld\n",km[n]);
		}
		sort(a+1,a+1+n,psqd);
		pd=1;da=0;
		for(int i=1;i<=n;i++)
		{
			b=a[i]/2;
			while(b<a[pd]&&pd<=n)pd++;
			d=m-(pd-2);
			if(m<=i)break;
			if(d<=i)
			{
				if(d<=0)
				{
					e=0;
					while(d<=0)
					d++,e++;
					if(pd-1!=i)
					{
						if(pd!=n+1)
						{
							if(a[i]>a[pd-1]+a[pd])
							{
								da+=c[pd-1-i][e]*km[n-pd+1];
								da%=mod;
							}
						}
						if(pd==n+1)
						{
							if(a[i]>a[pd-1])
							{
								da+=c[pd-1-i][e]*km[n-pd+1];
								da%=mod;
							}
						}
					} 
				}
				else
				{
					if(pd!=n+1)
					{
						if(pd-1!=i)
						{
							if(a[i]>a[pd-1]+a[pd])
							{
								
								da+=c[i-1][d-1]*km[n-pd+1];
								da%=mod;
							}
						}
					}
					if(pd==n+1)
					{
						if(a[i]>a[pd-1])
						{
							da+=c[i-1][d-1]*km[n-pd+1];
							da%=mod;
						}
					}
				}
					
			}
		}
		da%=mod;
		da=km[n]-da;
		if(da<0)da+=mod;
		da%=mod;
		printf("%lld\n",da);
	}
	return 0;
}
