#include<iostream>
#include<algorithm>
using namespace std;
int c,t,n,m,a[5010],pd,bx,cnt;
long long ans,dx;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int xi=1;xi<=t;xi++)
	{
		scanf("%d%d",&n,&m);
		ans=1;
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
			if(a[i]!=a[1])
			{
				pd=1;
			}
			if(a[i]<=500000000)
			{
				bx=1;
			}
			ans=ans*2%998244353;
		}
		if(pd==0)
		{
			printf("%lld\n",ans);
		}
		else if(bx==0)
		{
			printf("%lld\n",ans);
		}
		else if(m==2)
		{
			sort(a+1,a+n+1);
			cnt=0;
			if((a[n]/2<a[n-1]+a[n-2])&&(a[n]>a[n-1]+a[n-2]))
			{
				cnt++;
			}
			if(a[n-1]>a[n]/2)
			{
				cnt++;
				cnt++;
			}
			if(a[n-2]>a[n]/2)
			{
				cnt++;
			}
			dx=1;
			for(int i=3;i<=n;i++)
			{
				dx=dx*2%998244353;
			}
			dx=dx*cnt%998244353;
			printf("%lld\n",(ans-dx+998244353)%998244353);
		}
		else
		{
			printf("%lld\n",ans);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
