#include<bits/stdc++.h>
using namespace std;
long long n,q,a[100000],L,R,sum[100000],ans[100000];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		unsigned long long cnt=0;
		cin>>L>>R;
		for(int i=1;i<=n;i++)
		{
			ans[i]=-INT_MAX;
		}
		for(int l=1;l<=n;l++)
		{
			for(int r=(l+L-1);r<=min(n,R+l-1);r++)
			{
				ans[r]=max(ans[r],sum[r]-sum[l-1]);
			}
			for(int i=min(n,R+l-1)-1;i>=l;i--)
			{
				ans[i]=max(ans[i],ans[i+1]);
			}
		}
		for(int i=1;i<=n;i++)
		{
			cnt^=(i*ans[i]);
		}
		cout<<cnt<<"\n";
	}
	return 0;
}
