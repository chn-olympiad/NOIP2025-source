#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,a[500005],sum[500005];
long long maxx[500005];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>m;
	while(m--)
	{
		int L,R;cin>>L>>R;
		for(int k=L;k<=R;k++)
		{
			for(int i=1;i+k-1<=n;i++)
			{
				int j=i+k-1;
				int s=sum[j]-sum[i-1];
				for(int l=i;l<=j;l++) maxx[l]=max(maxx[l],s);
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
		{
			ans^=(unsigned long long)(i*maxx[i]);
			maxx[i]=0;
		}
		cout<<ans<<endl;
	}
	return 0;
}
