#include<bits/stdc++.h>
#define ULL unsigned long long
using namespace std;
long long n,q;
const long long N=5e4+7;
long long a[N],s[N];
long long ans[N];
long long mx[N];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(long long i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%lld",&q);
	while(q--)
	{
		long long l,r;
		scanf("%lld%lld",&l,&r);
		for(long long i=1;i<=n;i++)
		ans[i]=-1e9-7;
		for(long long i=1;i<=n;i++)
		{
			if(i+l-1>n)
			continue;
			long long sum=s[i+l-2]-s[i-1];
			
			for(long long j=i+l-1;j<=min(n,i+r-1);j++)
			{
				sum+=a[j];
				mx[j]=sum;
				//cout<<i<<' '<<j<<' '<<sum<<endl;
			}
			mx[min(n,i+r-1)+1]=-1e9+7;
		
			for(long long j=min(n,i+r-1);j>=i+l-1;j--)
			{
				mx[j]=max(mx[j+1],mx[j]);
				ans[j]=max(ans[j],mx[j]);
			}	
			for(long long j=i;j<=i+l-2;j++)
			{
				ans[j]=max(ans[j],mx[i+l-1]);
			}
		//	for(long long i=1;i<=n;i++)
		//	mx[i]=-1e9+7;
		}
	//	ULL res=0;
	//	for(long long i=1;i<=n;i++)
	//	cout<<ans[i]<<' ';
	//	cout<<endl;
	ULL res=0;
	for(long long i=1;i<=n;i++)
	{
		res=res^(i*ans[i]);
	}
	cout<<res<<endl;
		//printf("%u\n",res);
	}
	return 0;
}





