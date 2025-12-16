#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a[50001],num[50001];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ll n,q,left,right,sum;
	unsigned long long ans;
	cin>>n;
	for (ll i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	cin>>q;
	while (q--)
	{
		cin>>left>>right;
		memset(num,-0x3f,sizeof(num));
		for (ll i=1;i<=n-left+1;i++)
		{
			for (ll j=i+left-1;j<=min(i+right-1,n);j++)
			{
				sum=0;
				for (ll k=i;k<=j;k++)
				{
				    sum+=a[k];
				}
				for (ll k=i;k<=j;k++)
				{
					num[k]=max(num[k],sum);
				}
			}
		}
		ans=0;
		for (ll i=1;i<=n;i++)
		{
			ans^=(i*num[i]);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
