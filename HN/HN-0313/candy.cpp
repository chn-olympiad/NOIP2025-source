#include<bits/stdc++.h>
using namespace std;
long long x[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	long long minn=LONG_LONG_MAX;
	for(int i=1;i<=n;i++)
	{
		int y;
		cin>>x[i]>>y;
		minn=min(minn,x[i]+y);
	}
	sort(x+1,x+n+1);
	long long sum=0;
	for(int i=1;i<=n;i++) sum+=x[i];
	long long ans=0;
	for(int i=n;i>=1;i--)
	{
		if(sum<=m)
		{
			ans=max(ans,i+(m-sum)/minn*2ll);
		}
		sum-=x[i];
	}
	cout<<max(ans,m/minn*2ll);
	return 0;
}
