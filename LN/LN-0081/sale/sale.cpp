#include<bits/stdc++.h>
using namespace std;
long long a[100000];
long long cus[100000];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	for(int z=1;z<=T;z++)
	{
		memset(a,0,sizeof(a));
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]);
			int k1=0,k2=0;
			long long l=0;
			for(int i=1;i<=n;i++)
			{
				if(a[i]==l)k1++;
				if(a[i]>l)
				{
					l=a[i];
					k2=k1;
					k1=1;
				}
			}
			cus[z]=1;
			int k;
			if(k1==1)
			k=k1+k2;
			else
			k=k1;
			for(int i=1;i<=k;i++)
			{
				cus[z]=cus[z]*2;
				if(cus[z]>=998244353)
				cus[z]=cus[z]%998244353;
			}
			if(k1==1)
			cus[z]=cus[z]-(k-1);
			else
			cus[z]=cus[z]-k-1;
			if(cus[z]<=0)
			cus[z]+=998244353;
			for(int i=1;i<=n-k;i++)
			{
				cus[z]=cus[z]*2;
				if(cus[z]>=998244353)
				cus[z]=cus[z]%998244353;
			}
	}
	for(int z=1;z<=T;z++)
	cout<<cus[z]<<endl;
	return 0;
}
