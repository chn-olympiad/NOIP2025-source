#include<bits/stdc++.h>
using namespace std;
long long a[5050];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	for(int i=0;i<t;i++)
	{
		int n,m,f=0;
		long long _sum1=1;
		scanf("%d%d",&n,&m);
		memset(a,0,sizeof(a));
		for(int j=1;j<=n;j++)
		{
			scanf("%lld",&a[j]);
			if(j>=2&&a[j]!=a[j-1]) f=1;
		}
		for(int j=1;j<=n;j++) _sum1=(_sum1*2)%998244353;
		if(f==0){cout<<_sum1<<endl;}
		if(m==2)
		{
			int k=0;
			sort(a+1,a+n+1);
			for(int j=n;j>1;j--)
			{
				long long d=a[j]+a[j-1];
				if((d<a[n])&&(a[j]*2>a[n])&&k==0) k=j;
			}
			long long _sum2=1;
			for(int j=1;j<=k-1;j++) _sum2=(_sum2*2)%998244353;
			if(k==0) cout<<_sum1<<endl;
			else cout<<(_sum1-_sum2)%998244353<<endl;
		}
	}
	return 0;
}
