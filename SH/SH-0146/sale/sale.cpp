#include<iostream>
#include<stdio.h>
#include<algorithm>
using namespace std;
int c,t,n,m;
int a[5001];
const int mod=998244353;
long long ans;
long long fq2(int x)
{
	if(x==0) return 1;
	if(x==1) return 2;
	long long y=fq2(x/2);
	if(x%2==0) return (y*y)%mod;
	else return ((y*2)%mod*y)%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int j=0;j<t;j++)
	{
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=0;i<n;i++)
		{
			scanf("%d",&a[i]);
		}
		long long idx=fq2(n);
		if(c==16||c==18||m==2*n-1)
		{
			ans=idx;
		}
		sort(a,a+n);
		if(c==17)
		{
			int cnt=0;
			for(int i=0;i<n;i++)
			{
				for(int j=i+1;i<n;j++)
				{
					if(a[j]>=a[i]*2) break;
					cnt++;
				}
			}
			ans=idx-cnt;
		}
		if(c==10||c==11||c==12||c==19||c==20)
		{
			
		}
		if(c==7||c==8||c==9||c==14||c==15)
		{
			int i=0,j=0;
			for(i=n-2;a[i]*2>a[n-1];i--)
			{
				for(j=0;j<n;j++)
				{
					if(a[i]+a[j]>=a[n-1]) break;
				}
				ans=(ans+fq2(j))%mod;
			}
		}
		printf("%d\n",ans);
	}
	return 0;
}
