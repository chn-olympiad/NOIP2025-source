#include<bits/stdc++.h>
using namespace std;
long long n,q,a[50005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);	
	}
	cin>>q;
	long long l,r;
	for(int i=1;i<=q;i++)
	{
		scanf("%lld%lld",&l,&r);
		long long ans=0;
		for(int u=l;u<=r;u++)
		{
			long long h=0;
			for(int j=1;j<=n;j++)
			{
				h+=a[j];
				if(j>=u)
				{
					ans=max(ans,h);
					h-=a[j-u+1];
				}
			}	
		}
		long long d=0;
		for(int j=1;j<=n;j++)
		{
			long long w=(j*ans);
			d^=w;
		}
		printf("%lld\n",d);
	}
	return 0;
}
//4 
//2 4 -5 1
//3 
//1 2
//3 4
//1 4
