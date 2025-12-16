#include<bits/stdc++.h>
using namespace std;

int n,Q,a[55555];
long long ma[55555],q[55555];
unsigned long long ha()
{
	unsigned long long ans=0;
	for(int i=1;i<=n;i++)
	{
		unsigned long long g = ma[i]*i;
		ans^=g;
	}
	return ans;
}
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		q[i]=q[i-1]+a[i];
	}
	cin>>Q;
	while(Q--)
	{
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++)
		{
			ma[i]=-0x3f3f3f3f;
		}
		for(int len=L;len<=R;len++)
		{
			for(int l=1,r=len;r<=n;l++,r++)
			{
				long long sum = q[r]-q[l-1];
				for(int i=l;i<=r;i++)
				{
					ma[i]=max(ma[i],sum);
				}
			}
		}
		cout<<ha()<<"\n";
	}
	
	return 0;
}
