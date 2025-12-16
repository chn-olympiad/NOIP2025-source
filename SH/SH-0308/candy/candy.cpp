#include<bits/stdc++.h>
using namespace std;
long long n,m,price[100001],y,sum[100001];
long long tmp=LLONG_MAX,ans=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>price[i]>>y;
		tmp=min(tmp,price[i]+y);
	}
	sort(price+1,price+1+n);
	for(int i=1;i<=n;i++)
	{
		sum[i]=sum[i-1]+price[i];
	}
	for(int i=0;i<=n;i++)
	{
		long long t=i+(m-sum[i])/tmp*2;
		ans=max(ans,t);
	}
	cout<<ans<<endl;
	return 0;
}
