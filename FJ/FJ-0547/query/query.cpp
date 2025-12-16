#include<bits/stdc++.h>
#define ll long long
#define lowbit(x) (x&-x)
using namespace std;
const int N=10001;
int a[50001],sum[50001];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		unsigned ll ans=0;
		for(int i=1;i<=n;i++)
		{
			int res=-INT_MAX;
			for(int j=1;j<=i;j++)
			{
				for(int k=i;k<=n;k++)
				{
					if(k-j+1<l||k-j+1>r)
					{
						continue;
					}
					res=max(res,sum[k]-sum[j-1]);
				}
			}
//			cout<<res<<' ';
			ans^=(unsigned ll)(res+(unsigned ll)(1ll<<64))*i;
		}
		cout<<ans<<'\n';
	}
}
