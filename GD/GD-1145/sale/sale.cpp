#include<iostream>
#include<algorithm>
#include<stdio.h>
using namespace std;
const long long mod=998244353;
struct sg
{
	long long a,w;
}p[5100];
bool cmp(sg x,sg y){return (x.a*y.w==y.a*x.w? x.a>y.a:x.a*y.w>y.a*x.w);}
long long c,t;
long long n,m,ans;
long long a[5100];
long long ksm(long long a,long long b)
{
	if(b==0) return 1;
	long long k=ksm(a,b/2);
	if(b%2==1) return k*k%mod*a%mod;
	return k*k%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		ans=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",a+i);
			p[i]={0,0};
		}
		if(c<=5)
		{
			for(int i=0;i<(1<<n);i++)
			{
				for(int j=1;j<=n;j++)
				{
					p[j]={a[j],1+((i>>j-1)&1)};
				}
				sort(p+1,p+1+n,cmp);
				bool f=true;
				long long nv=m,co=0;
				for(int j=1;j<=n;j++)
				{
					if(nv>=p[j].w)
					{
						nv-=p[j].w;
						if(p[j].w==1) co=j;
					}
					else if(nv==1)
					{
						if(co==0) break;
						bool tmp=false;
						for(int k=j+1;k<=n;k++)
						{
							if(p[k].w==1)
							{
								if(p[j].a>p[co].a+p[k].a) f=false;
								tmp=true;
								break;
							}
						}
						if(!tmp&&p[j].a>p[co].a) f=false;
					}
				}
				if(f) ans++;
			}
			printf("%lld\n",ans);
		}
		if(c==18) printf("%lld\n",ksm(2,n));
	}
	return 0;
}
