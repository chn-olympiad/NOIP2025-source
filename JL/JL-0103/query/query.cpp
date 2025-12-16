#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int sum[50505],a[50505];
int ans[50505][505];
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=100;j++)ans[i][j]=-1e18;
	}
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=100;l++)
		{
			int j=i+l-1;
			for(int k=i;k<=j;k++)ans[k][l]=max(ans[k][l],sum[j]-sum[i-1]);
		}
	}
	int q;
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		ull aannss=0;
		for(int i=1;i<=n;i++)
		{
			int maxx=-1e18;
			for(int j=l;j<=r;j++)
			{
				maxx=max(maxx,ans[i][j]);
			}
			aannss^=i*maxx;
		}
		cout<<aannss<<'\n';
	}
	return 0;
}
