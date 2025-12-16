#include<bits/stdc++.h>
using namespace std;
#define int long long
const int M=5e4+10;
int n,a[M],q,lq,rq,sum[M],ans[M];
signed main()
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
	while(q--)
	{
		cin>>lq>>rq;
		for (int l=1;l<=n;l++)
		{
			for (int r=l+lq-1;r<=n&&r<=l+rq-1;r++)
			{
				for(int i=l;i<=r;i++)
				{
					ans[i]=max(ans[i],sum[r]-sum[l-1]);
				}
			}
		}
		int mod=pow(2,64),anss=(1*ans[1])%mod;
		for (int i=2;i<=n;i++)
		{
			anss^=(i*ans[i])%mod;
		}
		cout<<anss<<"\n";
		memset(ans,0,sizeof(ans));
	}
	return 0;
}

