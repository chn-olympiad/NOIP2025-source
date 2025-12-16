#include<bits/stdc++.h>
using namespace std;
long long n,m,x[111111],y[111111],minn,ans,sum;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	minn=2e18;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		minn=min(minn,x[i]+y[i]);
	}
	ans=m/minn*2;
	sort(x+1,x+n+1);
	sum=0;
	for(int i=1;i<=n;i++)
	{
		sum+=x[i];
		if(sum>m)
		{
			break;
		}
		ans=max(ans,i+(m-sum)/minn*2);
	}
	cout<<ans;
}
