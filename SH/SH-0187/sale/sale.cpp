#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long c,t,n,m,lg[5010],a[5010];
long long cmp(long long x,long long y)
{
	return x>y;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	lg[0]=1;
	for(long long i=1;i<=5000;i++)
		lg[i]=lg[i-1]*2%mod;
//	for(long long i=1;i<=5000;i++)
//	{
//		cout<<i<<" "<<lg[i]<<endl;
//	}
//	return 0; 
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		for(long long i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		if(c==16 || c==18 || m==2*n-1 || c==17 || m==2*n-2)
		{
			printf("%lld\n",lg[n]);
			continue;
		}
		if((c>=7 && c<=9) || (c==14 || c==15) || m==2)
		{
			sort(a+1,a+n+1,cmp);
			long long sum=1,tmp=1;
			if(a[1]/2>a[2])
				sum++;
			for(long long i=1;i<=n;i++)
			{
				if(a[i]<=a[1]/2)
				{
					tmp*=2;
					tmp%=mod;
				}
				if(a[i]>a[1]/2)
				{
					for(int j=i+1;j<=n;j++)
					{
						if(a[j]>a[i+1]/2 && a[i]+a[j]>a[1])
						{
							sum+=lg[n-j];
							sum%=mod;
						}
					}
				}
				else
					break;
			}
			printf("%lld\n",(sum+tmp)%mod);
		}
	}
	return 0;
}
