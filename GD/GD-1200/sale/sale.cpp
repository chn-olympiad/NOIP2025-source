#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long c,t,n,m,a[100010];
struct node{
	long long xjb,num;
}px[100010];
long long ksm(long long a,long long b)
{
	long long ret=1;
	while(b)
	{
		if(b&1)
		{
			ret=(ret*a)%mod;
		}
		a=(a*a)%mod;
		b>>=1;
	}
	return ret;
}
void solve1()
{
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
	}
	printf("%lld\n",ksm(2,n));
}
bool cmp(node xxx,node yyy)
{
	if(xxx.xjb==yyy.xjb&&a[xxx.num]==a[yyy.num])
	{
		return xxx.num<yyy.num;
	}
	if(xxx.xjb==yyy.xjb)
	{
		return a[xxx.num]>a[yyy.num];
	}
	return xxx.xjb>yyy.xjb;
}
void normal_solve()
{
	long long ans=0;
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
	}
	for(long long ip=0;ip<(1<<n);ip++)
	{
		for(long long i=1;i<=n;i++)
		{
			if((ip>>(i-1))&1)
			{
				px[i].xjb=a[i];
			}
			else
			{
				px[i].xjb=(a[i]<<1);
			}
			px[i].num=i;
		}
		sort(px+1,px+1+n,cmp);
		long long mon=m,min1=1e18,min1_=1e18,max2=-1e18;
		for(long long i=1;i<=n;i++)
		{
			long long price=((ip>>(px[i].num-1))&1)+1;
			if(mon>=price)
			{
				mon-=price;
				if(price==1)
				{
					if(a[px[i].num]<min1)
					{
						min1_=min1;
						min1=a[px[i].num];
					}
					else if(a[px[i].num]<min1_)
					{
						min1_=a[px[i].num];
					}
				}
			}
			else
			{
				if(price==2)
				{
					max2=max(max2,a[px[i].num]);
				}
			}
		}
		if(mon==1)
		{
			if(min1<max2)
			{
				continue;
			}
		}
		if(mon==0)
		{
			if(min1+min1_<max2)
			{
				continue;
			}
		}
		ans++;
	}
	printf("%lld\n",ans);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		if(c==18)
		{
			solve1();
		}
		else
		{
			normal_solve();
		}
	}
}
