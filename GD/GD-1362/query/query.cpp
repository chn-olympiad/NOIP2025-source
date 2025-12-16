#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll a[100001],sum[100001],n,q;
bool p[100001];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for (int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for (int i=1;i<=q;i++)
	{
		int l,r;
		cin>>l>>r;
		ull ans=0;
		for (int j=1;j<=n;j++)
		{
			ll maxn=0;
			for (int len=l;len<=r;len++)
			{
				for(int zuo=1;zuo+len-1<=n;zuo++)
				{
					maxn=max(maxn,sum[zuo+len-1]-sum[zuo-1]);
					cout<<sum[zuo+len-1]-sum[zuo-1]<<"\n";
				}
			}
			ans^=(maxn*j);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
