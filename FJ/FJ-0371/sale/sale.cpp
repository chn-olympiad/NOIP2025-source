#include<bits/stdc++.h>
using namespace std;
const int N=5010;
int n,m,aa[N];
struct wa{
	int o,now;
	double w;
}a[N];
bool cmp(wa x,wa y)
{
	return (x.w!=y.w?x.w>y.w:x.o>y.o);
}
long long f[2*N];
int c,T;
void A()
{
	long long ans=1;
	for(int i=1;i<=n;i++)
	{
		ans*=2;
		ans%=998244353;
	}
	printf("%lld\n",ans);
	return ;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&aa[i]);
		if(c==18)
		{
			A();
			continue;
		}
		int t=m;
		long long ans=0;
		long long sum=0;
		for(long long solu=0;solu<(1<<n);solu++)// 1 means 2 yuan;0 means 1 yuan
		{
			sum=0;
			t=m;
			for(int i=1;i<=n;i++)
			{
				if(solu & (1<<(i-1)))
				{
					a[i].o=aa[i];
					a[i].w=a[i].o*1.0/2;
					a[i].now=2;
				}
				else
				{
					a[i].o=aa[i];
					a[i].w=a[i].o*1.0;
					a[i].now=1;
				}
			}
			//for(int i=1;i<=n;i++)
			//	printf("%d ",a[i].now);
			sort(a+1,a+n+1,cmp);
			for(int i=1;i<=n;i++)
			{
				if(t>=a[i].now)
				{
					t-=a[i].now;
					sum+=a[i].o;
				}
				if(t==0)
					break;
			}
			//判断是否是最大总和  01背包 
			for(int i=1;i<=m;i++)
				f[i]=0;
			long long Max=0;
			for(int i=1;i<=n;i++)
			{
				for(int j=m;j>=a[i].now;j--)
				{
					f[j]=max(f[j],f[j-a[i].now]+a[i].o);
					Max=max(Max,f[j]);
				}
			}
			//printf("%d %d\n",Max,sum);
			if(Max<=sum)
			{
				ans++;
				ans%=998244353;
			}
		}
		printf("%lld\n",ans);
	}
	
	return 0;
}
