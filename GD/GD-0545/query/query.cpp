#include<bits/stdc++.h>
using namespace std;
long long n,q,xx,yy;
long long a[50001];
long long sum[50001];
long long k[50001];
const long long mod=pow(2,32);
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%lld",&q);
	while(q--)
	{
		memset(k,0,sizeof(k));
		scanf("%lld%lld",&xx,&yy);
		if(xx==yy) {
			long long ans=0;
			for(int i=1;i<=n;i++)
			{
				ans=ans^(i*a[i])%mod;
			}
			cout<<ans<<endl;
			continue;
		}
		long long len=yy-xx+1;
		for(int i=1;i<=n;i++){
			for(int kk=1;kk<=len;kk++){
				for(int j=i-kk+1;j<=i;j++)
				{
					int r=i+kk-1,l=j;
					k[i]=max(k[i],sum[r]-sum[l-1]);
				}
			} 
		}
		long long ans=0;
		for(int i=1;i<=n;i++)
		{
			ans=ans^(i*k[i])%mod;
		}
		cout<<ans<<endl;
		continue;
	}
	return 0;
}
