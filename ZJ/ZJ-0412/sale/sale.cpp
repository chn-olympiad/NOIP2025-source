#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
const int N=5005;
int c,t,n,m;
long long a[N];
long long ksm(long long a,long long b)
{
	long long res=1;
	while(b)
	{
		if(b%2==1)res=res*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	while(~scanf("%d%d",&c,&t))
	{
		if(c!=0)continue;
		while(t--)
		{
			scanf("%d%d",&n,&m);
			int ha=0;
			for(int i=1;i<=n;i++)
			{
				scanf("%lld",&a[i]);
				if(i!=1&&a[i]!=a[i-1])ha=1;
			}
			if(ha==0)
			{
				printf("%lld\n",ksm(2,n));
				return 0;
			}
			if(m==2)
			{
				sort(a+1,a+1+n);
				long long cnt=0,x1,x2,x3;
				//for(int i=n;i>=1;i--)
				{
				//	if(a[1]*2>=a[n])break;
					x3=a[n];
					int j=n-1;
					while(a[j]*2>x3&&a[j]+a[1]<x3)
					{
						x1=a[j];
						for(int k=j-1;k>=1;k--)
						{
							if(x1+a[k]<x3)
								cnt=cnt+ksm(2,k-1),cout<<x1<<" "<<a[k]<<" "<<x3<<endl;
						}
						j--;
					}
				}
				printf("%lld\n",ksm(2,n)-cnt);
				return 0;
			}
		}
	}
	return 0;
}
